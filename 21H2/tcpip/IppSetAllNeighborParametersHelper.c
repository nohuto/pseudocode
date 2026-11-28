/*
 * XREFs of IppSetAllNeighborParametersHelper @ 0x1C01628C0
 * Callers:
 *     IpSetAllNeighborParameters @ 0x1C01619C0 (IpSetAllNeighborParameters.c)
 *     Ipv4pInitializeSubInterface @ 0x1C018F770 (Ipv4pInitializeSubInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C0198C20 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0033614 (IppDereferenceSubInterface.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0034DBC (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C003646C (IppUpdateAddressTypeUnderLock.c)
 *     IppFragmentPackets @ 0x1C004A5E0 (IppFragmentPackets.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C007F050 (IppFindOrCreateNeighborUnderLock.c)
 *     IppUpdateNeighborAddress @ 0x1C007F108 (IppUpdateNeighborAddress.c)
 *     IppResetNeighborUnderLock @ 0x1C008F654 (IppResetNeighborUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborState @ 0x1C0162D4C (IppTraceNeighborState.c)
 */

__int64 __fastcall IppSetAllNeighborParametersHelper(__int64 a1, const IN6_ADDR *a2, const void *a3, int a4)
{
  volatile signed __int32 *v4; // rsi
  __int64 v8; // r13
  unsigned int v9; // eax
  _LIST_ENTRY **NeighborUnderLock; // rbx
  _QWORD *updated; // r12
  int v12; // edi
  int v13; // edi
  unsigned int v14; // edi
  _LIST_ENTRY **v15; // rax
  _LIST_ENTRY **v16; // rax
  unsigned int v17; // edi
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  unsigned int v21; // [rsp+30h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  const void *v24; // [rsp+A0h] [rbp+18h]

  v24 = a3;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v9 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v8 + 168))(a2);
  NewIrql = 0;
  NeighborUnderLock = 0LL;
  updated = 0LL;
  v21 = v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 - 1 > 3 || INET_IS_ADDR_LOOPBACK(*(_WORD *)(v8 + 28), a2) )
    return 3221225485LL;
  RtlAcquireReadLock(v4 + 98, &NewIrql);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 37, &LockHandle);
  while ( *((_DWORD *)v4 + 76) )
    ;
  if ( !a4 )
  {
    NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = NeighborUnderNSLock;
    if ( !NeighborUnderNSLock || (*((_BYTE *)NeighborUnderNSLock + 69) & 1) == 0 )
      goto LABEL_30;
LABEL_24:
    if ( (*((_BYTE *)NeighborUnderLock + 69) & 1) != 0 )
    {
      IppUpdateNeighborAddress(
        (__int64)NeighborUnderLock,
        v24,
        *(_WORD *)(*(_QWORD *)(v8 + 16) + 6LL),
        *(unsigned __int8 *)(*((_QWORD *)v4 + 6) + 10LL));
    }
    else
    {
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, (const UCHAR *)v24, 1, 1, 0);
      if ( (byte_1C0207DE7 & 0x40) != 0 )
        IppTraceNeighborState(NeighborUnderLock, 6LL, 1LL);
      *((_BYTE *)NeighborUnderLock + 69) |= 1u;
      *((_DWORD *)NeighborUnderLock + 16) = 6;
    }
    goto LABEL_29;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    v16 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v16;
    if ( v16 )
    {
      if ( (*((_BYTE *)v16 + 69) & 1) != 0 )
      {
        v14 = -1073741270;
        goto LABEL_31;
      }
      goto LABEL_24;
    }
    goto LABEL_15;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_15:
    v17 = IppUpdateAddressTypeUnderLock((__int64)v4, (__int64)a2, v21);
    if ( v17 == 1 )
      NeighborUnderLock = IppFindNeighborUnderNSLock((__int64)v4, 0LL, a2);
    if ( NeighborUnderLock )
    {
      v18 = NeighborUnderLock[2];
      if ( v18 != (_LIST_ENTRY *)a1 )
      {
        IppDereferenceSubInterface(v18);
        NeighborUnderLock[2] = (_LIST_ENTRY *)a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
      }
    }
    else
    {
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock((__int64)v4, (_LIST_ENTRY *)a1, a2, v17);
      if ( !NeighborUnderLock )
      {
        v14 = -1073741670;
        goto LABEL_31;
      }
    }
    goto LABEL_24;
  }
  if ( v13 == 1 )
  {
    v15 = IppFindNeighborUnderNSLock((__int64)v4, (_LIST_ENTRY *)a1, a2);
    NeighborUnderLock = v15;
    if ( v15 )
    {
      IppDereferenceNeighbor((__int64)v15);
      IppResetNeighborUnderLock((__int64)NeighborUnderLock, 1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL));
      NeighborUnderLock = 0LL;
LABEL_29:
      v14 = 0;
      goto LABEL_31;
    }
LABEL_30:
    v14 = -1073741275;
    goto LABEL_31;
  }
  v14 = -1073741811;
LABEL_31:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement(v4 + 100);
  KeLowerIrql(NewIrql);
  if ( NeighborUnderLock )
  {
    IppDereferenceNeighbor((__int64)NeighborUnderLock);
    if ( updated )
      IppFragmentPackets(*(_QWORD *)(*(_QWORD *)v4 + 40LL), updated);
  }
  return v14;
}
