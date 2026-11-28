/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@ABEHXZ @ 0x69AE0969
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AAEHH@Z @ 0x69AE0780 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AAEHH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return dword_69D444C8 == SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
