/*
 * XREFs of FlpCreateClientInterface @ 0x1C019F7D8
 * Callers:
 *     FlBindAdapter @ 0x1C019DFE0 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C01A4E78 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 */

_DWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v3; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x68uLL, 0x676E6C46u, LowPoolPriority);
  v3 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 0LL;
  memset(PoolWithTagPriority, 0, 0x68uLL);
  v3[6] = 1;
  *((_QWORD *)v3 + 5) = a1;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
  *((_QWORD *)v3 + 4) = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  return v3;
}
