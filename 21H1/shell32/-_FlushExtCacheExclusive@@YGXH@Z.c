/*
 * XREFs of ?_FlushExtCacheExclusive@@YGXH@Z @ 0x699587CD
 * Callers:
 *     ?_EnsureExtCache@@YGHXZ @ 0x6991CFD4 (-_EnsureExtCache@@YGHXZ.c)
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __cdecl _FlushExtCacheExclusive()
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, (int)g_pExtCache, 0, 0);
    if ( g_pExtCache )
      operator delete(g_pExtCache, (const struct std::nothrow_t *)0x20);
    g_pExtCache = 0;
  }
}
