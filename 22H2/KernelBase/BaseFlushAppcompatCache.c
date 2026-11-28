/*
 * XREFs of BaseFlushAppcompatCache @ 0x1800DFDB0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008FA10 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
