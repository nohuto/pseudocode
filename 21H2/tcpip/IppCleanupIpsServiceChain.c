/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C01700FC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014F910 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C0150F84 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C0170CD8 (IppInitializeIpsServiceChain.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     IppDisableIpsServiceChain @ 0x1C01705A0 (IppDisableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0172788 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v2 + 40);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_9241eeb841ef39d11c78ba157145dd91_Traceguids,
      *((_DWORD *)a1 + 2));
  }
  v4 = a1[12];
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 19624), &LockHandle);
    while ( *(_DWORD *)(v3 + 19632) )
      ;
    IppDisableIpsServiceChain(v4);
    while ( *(_QWORD *)v4 != v4 )
      IppRemoveIpsClientFromServiceChain(a1, v4, 0LL, *(_QWORD *)v4);
    *(_BYTE *)(v4 + 41) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
