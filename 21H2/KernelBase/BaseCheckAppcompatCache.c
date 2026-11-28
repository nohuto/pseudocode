/*
 * XREFs of BaseCheckAppcompatCache @ 0x1800E00E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18008FA20 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseCheckAppcompatCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseCheckAppcompatCacheWorker(a1, a2, a3, a4);
  else
    return 0LL;
}
