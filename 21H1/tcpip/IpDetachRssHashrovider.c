/*
 * XREFs of IpDetachRssHashrovider @ 0x1C016AB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IpDetachRssHashrovider()
{
  ExWaitForRundownProtectionReleaseCacheAware(IpRssHashRundown);
  IpRssHash = 0LL;
  return 0LL;
}
