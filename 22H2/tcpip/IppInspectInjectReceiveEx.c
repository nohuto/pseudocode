/*
 * XREFs of IppInspectInjectReceiveEx @ 0x1C015E570
 * Callers:
 *     WfpDrainOrderList @ 0x1C01282CC (WfpDrainOrderList.c)
 *     IppInspectInjectReceive @ 0x1C015E540 (IppInspectInjectReceive.c)
 *     IPSecRecvPacketBatched @ 0x1C017CC30 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01843C0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024809C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C002C230 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C002C2EC (IppFindCompartmentById.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C005F674 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0150CDC (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C015E74C (IppIsBasicIPHeaderContiguous.c)
 *     IppBatchRecvPacket @ 0x1C016A05C (IppBatchRecvPacket.c)
 */

void *__fastcall IppInspectInjectReceiveEx(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  __int64 v9; // rbx
  char *v10; // rdi
  void *result; // rax
  void *v15; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rsi
  int v18; // r9d
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  __int64 v20; // rcx
  int v21; // eax
  char v22; // cl

  v9 = a5;
  v10 = Ipv4Global;
  NewIrql = 0;
  if ( a1 )
    v10 = Ipv6Global;
  result = (void *)IppIsBasicIPHeaderContiguous(a5, v10);
  if ( (_BYTE)result )
  {
    result = (void *)IppFindCompartmentById((__int64)v10, a2);
    v15 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
      v17 = (__int64)InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock(InterfaceByIndex + 74, &NewIrql);
        if ( a4 )
        {
          SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v17, a4);
        }
        else
        {
          SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
          v20 = *(_QWORD *)(v17 + 368);
          if ( v20 != v17 + 368 )
            SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)(v20 - 64);
          if ( SubInterfaceOnInterfaceByIndexUnderLock )
            _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
          else
            SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 304));
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          *(_DWORD *)(a5 + 136) |= 0x1000000u;
          if ( !a6 )
            goto LABEL_22;
          LOBYTE(v18) = a8;
          v21 = IppBatchRecvPacket(a5, (_DWORD)SubInterfaceOnInterfaceByIndexUnderLock, 0, v18, a9);
          v22 = a6;
          if ( v21 < 0 )
            v22 = 0;
          if ( !v22 )
LABEL_22:
            IppFlcReceivePacketsCore((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)a5, 1, 0);
          v9 = 0LL;
          KeLowerIrql(NewIrql);
          IppDereferenceSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
        }
        else
        {
          KeLowerIrql(NewIrql);
          *(_DWORD *)(a5 + 140) = -1073741252;
        }
        IppDereferenceInterface((PVOID)v17);
      }
      else
      {
        *(_DWORD *)(a5 + 140) = -1073741811;
      }
      result = (void *)IppDereferenceCompartment(v15);
    }
    else
    {
      *(_DWORD *)(a5 + 140) = -1073741275;
    }
  }
  else
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
  }
  if ( v9 )
    return (void *)NetioDereferenceNetBufferList(v9, 0LL);
  return result;
}
