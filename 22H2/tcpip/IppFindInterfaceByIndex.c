/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C002C230
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00273E0 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpReferenceLocalAddress @ 0x1C0084D20 (IpNlpReferenceLocalAddress.c)
 *     IppCreateMulticastSessionState @ 0x1C0097814 (IppCreateMulticastSessionState.c)
 *     IppFindInterfaceByRequest @ 0x1C009A590 (IppFindInterfaceByRequest.c)
 *     IppGetInterface @ 0x1C0150D54 (IppGetInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0150E54 (IppInspectFindInterfaceByIndex.c)
 *     IppValidateForwardPathUnderLock @ 0x1C0159830 (IppValidateForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C015DB6C (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C015E570 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016240C (IppAddOrDeletePersistentRoutes.c)
 *     IpIpsProviderFindNextHop @ 0x1C016D260 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016DA50 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016DC20 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016E0E0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016E440 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C016FE58 (IppIpsL2ForwardPackets.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01741D0 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01753C8 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 144;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 42) == a2 )
      break;
  }
  _InterlockedIncrement(v7 + 38);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
