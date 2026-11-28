/*
 * XREFs of ?AddRef@CRunnableTask@@WCA@EAAKXZ @ 0x1800E7000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 32));
}
