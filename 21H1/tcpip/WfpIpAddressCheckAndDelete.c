/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x1C01C0884
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C008C760 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C0136D84 (IN6_IS_ADDR_ISATAP.c)
 *     WfpAcquireSmallWriteLock @ 0x1C01C04FC (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpIpAddressCheckAndDelete(__int64 a1)
{
  bool v1; // zf
  __int64 *v3; // rbx
  __int16 v4; // ax
  BOOL v5; // ecx
  __int64 *v6; // r8
  __int64 *v7; // r9
  __int64 v8; // rax
  __int64 **v9; // rdx
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_WORD *)a1 == 23;
  memset(&LockHandle, 0, 32);
  if ( !v1 || IN6_IS_ADDR_ISATAP(a1 + 8) )
  {
    WfpAcquireSmallWriteLock(a1, &LockHandle);
    v3 = (__int64 *)gWfpNexthopIfMap;
    while ( v3 != &gWfpNexthopIfMap )
    {
      v4 = *(_WORD *)a1;
      v5 = 0;
      v12 = v3;
      v6 = v3;
      if ( v4 == 2 )
      {
        if ( *((_DWORD *)v3 + 4) == 11 )
          v5 = *((_DWORD *)v3 + 5) == *(_DWORD *)(a1 + 4);
      }
      else if ( v4 == 23
             && *((_DWORD *)v3 + 4) == 13
             && *(__int64 *)((char *)v3 + 28) == *(_QWORD *)(a1 + 16)
             && *(__int64 *)((char *)v3 + 20) == *(_QWORD *)(a1 + 8) )
      {
        v5 = *((_DWORD *)v3 + 9) == *(_DWORD *)(a1 + 40);
      }
      v7 = v3;
      v3 = (__int64 *)*v3;
      if ( v5 )
      {
        v8 = *v6;
        if ( *(__int64 **)(*v6 + 8) != v7 || (v9 = (__int64 **)v6[1], *v9 != v7) )
          __fastfail(3u);
        *v9 = (__int64 *)v8;
        *(_QWORD *)(v8 + 8) = v9;
        IppDereferenceInterface((PVOID)v6[5]);
        WfpPoolFree((void **)&v12);
      }
    }
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 4 )
        *v10 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
