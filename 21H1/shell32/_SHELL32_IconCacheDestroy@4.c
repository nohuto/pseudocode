/*
 * XREFs of _SHELL32_IconCacheDestroy@4 @ 0x6996C3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Detach@CIconCache@@QAEXXZ @ 0x69AA5CB1 (-Detach@CIconCache@@QAEXXZ.c)
 *     ?Release@CIconCache@@UAGKXZ @ 0x69AA60B0 (-Release@CIconCache@@UAGKXZ.c)
 */

unsigned int __stdcall SHELL32_IconCacheDestroy(int a1)
{
  unsigned int result; // eax

  if ( g_pIconCache )
  {
    CIconCache::Detach(g_pIconCache);
    result = CIconCache::Release(g_pIconCache);
    g_pIconCache = 0;
  }
  return result;
}
