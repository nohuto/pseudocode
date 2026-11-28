/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x1C01641E4
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C01656BC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00962A4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0164C54 (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  __int64 v1; // rbx
  void **v2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1664;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1664), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((void **)(v1 + 16), (ULONG *)v4);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock(v2 - 9);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
