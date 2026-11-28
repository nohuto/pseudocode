/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KGXPAXE@Z @ 0x103EAB70
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EABA3 (-UpdateScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 */

void __stdcall ScaleFactorCache::UpdateScaleFactorTimerCallback(PVOID a1, BOOLEAN a2)
{
  ScaleFactorCache::UpdateScaleFactors(*(ScaleFactorCache **)a1);
  DeleteTimerQueueTimer(0, *((HANDLE *)a1 + 1), 0);
  operator delete(*(void **)a1);
  operator delete(a1);
}
