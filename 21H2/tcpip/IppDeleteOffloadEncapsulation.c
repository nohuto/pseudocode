/*
 * XREFs of IppDeleteOffloadEncapsulation @ 0x1C0152160
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014F910 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x1C0154058 (IppSetOffloadEncapsulation.c)
 */

void __fastcall IppDeleteOffloadEncapsulation(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  *(_BYTE *)(a1 + 410) |= 0x40u;
  if ( (*(_BYTE *)(a1 + 410) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(a1, 2LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
