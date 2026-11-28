/*
 * XREFs of IppProcessMulticastDiscoveryReport @ 0x1C0174C98
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0192430 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldReport @ 0x1C019B88C (Ipv6pHandleMldReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008D6E4 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016516C (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C017445C (IppCancelMulticastTimer.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryReport(__int64 a1, int a2, char *a3)
{
  __int64 v7; // rbx
  int v8; // eax
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17592LL) != 2 )
    return 3221225659LL;
  v7 = a1 + 392;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  v8 = *(_DWORD *)(a1 + 760);
  if ( a2 <= v8 && v8 != 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v10 = (__int64)MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(a1 + 760) == 2 )
        *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Reserved[3] = 0;
      *(_DWORD *)&MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Balance = 0;
      if ( !BYTE4(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.RightChild) )
        IppCancelMulticastTimer(
          *(_QWORD *)(a1 + 728),
          (__int64 *)&MulticastAddressOnInterfaceUnderLock[1].OrderedPointer,
          (__int64)MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
