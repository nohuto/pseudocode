/*
 * XREFs of ExpressPortExitLinkQuiescentMode @ 0x1C0063BD0
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0005B3C (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C000CD10 (PciProgramInterruptResource.c)
 */

__int64 __fastcall ExpressPortExitLinkQuiescentMode(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  struct _KEVENT *v4; // rdi
  struct _IO_REMOVE_LOCK *i; // rsi
  int v6; // eax
  int v7; // eax

  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  v3 = 0;
  v4 = *(struct _KEVENT **)(*(_QWORD *)(a1 + 16) + 144LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[7], Executive, 0, 0, 0LL);
  for ( i = (struct _IO_REMOVE_LOCK *)v4[6].Header.WaitListHead.Flink;
        i;
        i = (struct _IO_REMOVE_LOCK *)i[4].Common.RemoveEvent.Header.WaitListHead.Blink )
  {
    v6 = PciDeviceCallCritical((ULONG_PTR)i, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 1uLL);
    if ( v6 < 0 )
      v3 = v6;
    v7 = PciProgramInterruptResource((__int64)i);
    if ( v7 < 0 )
      v3 = v7;
    IoReleaseRemoveLockEx(i + 5, 0LL, 0x20u);
  }
  KeSetEvent(v4 + 7, 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent(v4 + 8, 0, 0);
  result = v3;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
