/*
 * XREFs of UdpDetachRssHashrovider @ 0x1C011D9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpDetachRssHashrovider()
{
  ExWaitForRundownProtectionReleaseCacheAware(UdpRssHashRundown);
  UdpRssHash = 0LL;
  return 0LL;
}
