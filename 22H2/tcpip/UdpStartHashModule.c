/*
 * XREFs of UdpStartHashModule @ 0x1C011C360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartHashModule()
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v2; // ebx

  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72706455u);
  UdpRssHashRundown = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
    return 3221225626LL;
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  v2 = NmrRegisterClient(&UdpRssHashClientNotify, 0LL, &UdpRssClientHandle);
  if ( v2 >= 0 )
    UdpStartedModules |= 0x100uLL;
  else
    ExFreeCacheAwareRundownProtection(UdpRssHashRundown);
  return (unsigned int)v2;
}
