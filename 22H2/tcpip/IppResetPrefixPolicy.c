/*
 * XREFs of IppResetPrefixPolicy @ 0x1C017BE40
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x1C017BC30 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C017BD80 (IppCleanupPrefixPolicyModule.c)
 *     IppStartPrefixPolicyModule @ 0x1C017C0C0 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C0202FA8 )
    ;
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_1C0202FB0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
