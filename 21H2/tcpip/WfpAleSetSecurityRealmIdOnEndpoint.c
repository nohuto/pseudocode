/*
 * XREFs of WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0183908
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0182BEC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleSetSecurityRealmIdOnEndpoint(__int64 a1, __int64 a2)
{
  PVOID v5; // [rsp+28h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v5 = *(PVOID *)(a1 + 240);
  *(_DWORD *)(a1 + 232) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 168), 0x4000u);
  return WfpNamedPoolFree(0x52537049u, &v5);
}
