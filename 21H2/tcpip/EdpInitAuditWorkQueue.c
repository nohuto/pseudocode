/*
 * XREFs of EdpInitAuditWorkQueue @ 0x1C01B18B8
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140C84 (WfpAleInitializeIo.c)
 * Callees:
 *     <none>
 */

NTSTATUS EdpInitAuditWorkQueue()
{
  NTSTATUS result; // eax

  g_AppInfoCacheItem = 0;
  g_AuditAppWorkItem = 0;
  qword_1C0208388 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
  qword_1C020B908 = (__int64)&g_AuditAppWork;
  g_AuditAppWork.Flink = &g_AuditAppWork;
  result = ExSubscribeWnfStateChange(&g_hEdpPurgeWnfEvtHandle, &WNF_EDP_PURGE_APP_LEARNING_EVT, 1LL);
  if ( result < 0 )
    result = RtlNtStatusToDosError(result);
  g_WorkQueueInitialized = 1;
  return result;
}
