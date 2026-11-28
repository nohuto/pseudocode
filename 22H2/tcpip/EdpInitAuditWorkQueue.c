/*
 * XREFs of EdpInitAuditWorkQueue @ 0x1C01AFDBC
 * Callers:
 *     WfpAleInitializeIo @ 0x1C013F444 (WfpAleInitializeIo.c)
 * Callees:
 *     <none>
 */

NTSTATUS EdpInitAuditWorkQueue()
{
  NTSTATUS result; // eax

  g_AppInfoCacheItem = 0;
  g_AuditAppWorkItem = 0;
  qword_1C020A6E0 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
  qword_1C020A6C8 = (__int64)&g_AuditAppWork;
  g_AuditAppWork.Flink = &g_AuditAppWork;
  result = ExSubscribeWnfStateChange(&g_hEdpPurgeWnfEvtHandle, &WNF_EDP_PURGE_APP_LEARNING_EVT, 1LL);
  if ( result < 0 )
    result = RtlNtStatusToDosError(result);
  g_WorkQueueInitialized = 1;
  return result;
}
