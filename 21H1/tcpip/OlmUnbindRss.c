/*
 * XREFs of OlmUnbindRss @ 0x1C00FCBD0
 * Callers:
 *     TcpStopOlmModule @ 0x1C00FD380 (TcpStopOlmModule.c)
 * Callees:
 *     <none>
 */

void OlmUnbindRss()
{
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
}
