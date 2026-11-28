/*
 * XREFs of IpSetAllTunnelPhysicalInterface @ 0x1C017AD80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C017B098 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C017B384 (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C017B8C8 (IppRemovePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  KSPIN_LOCK *v4; // r14
  KIRQL v6; // r15
  __int64 v7; // rdx
  __int64 PhysicalInterfaceRequest; // rax
  __int64 v9; // rsi
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v10 = 0;
  if ( (*(_WORD *)v2 == 2 || *(_WORD *)v2 == 23) && *(_DWORD *)(v2 + 272) == (unsigned int)PsGetCurrentProcessId() )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2569);
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v4 + 2555, v7, v2);
    v9 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      IppRemovePhysicalInterfaceRequest(PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      *(_DWORD *)(v9 + 64) |= 4u;
      KeAcquireSpinLockAtDpcLevel(v4 + 2571);
      RtlCleanupTimerWheelEntry(v4[2570], v9 + 32, &v10);
      KeReleaseSpinLockFromDpcLevel(v4 + 2571);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
      KeReleaseSpinLock(v4 + 2569, v6);
      IppDereferencePhysicalInterfaceRequest(v9);
    }
    else
    {
      KeReleaseSpinLock(v4 + 2569, v6);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
