/*
 * XREFs of ?DestroyIconCache@@YGXXZ @ 0x69958B37
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 * Callees:
 *     ?Detach@CIconCache@@QAEXXZ @ 0x69AA5CB1 (-Detach@CIconCache@@QAEXXZ.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

void __stdcall DestroyIconCache()
{
  CIconCache *v0; // esi

  v0 = g_pIconCache;
  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    CIconCache::Release(v0);
  }
  g_pIconCache = 0;
  g_fDirtyIcons = 1;
}
