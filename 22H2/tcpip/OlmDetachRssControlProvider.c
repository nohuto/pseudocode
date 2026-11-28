/*
 * XREFs of OlmDetachRssControlProvider @ 0x1C00F9E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 OlmDetachRssControlProvider()
{
  ExWaitForRundownProtectionReleaseCacheAware(OlmRssControlRundown);
  TcpRssControl = 0LL;
  return 0LL;
}
