/*
 * XREFs of ?_IsExtCacheValid@@YGHXZ @ 0x6991D1F3
 * Callers:
 *     ?_EnsureExtCache@@YGHXZ @ 0x6991CFD4 (-_EnsureExtCache@@YGHXZ.c)
 *     ?_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z @ 0x6991D16C (-_GetExtApproved@@YGHABU_GUID@@0PAW4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544 (-SHHasTimeoutElapsed@@YGHKK@Z.c)
 */

BOOL __stdcall _IsExtCacheValid()
{
  int v0; // esi

  v0 = 0;
  if ( g_pExtCache && !SHHasTimeoutElapsed(g_cTicksExtCount, 0x5265C00u) )
    return g_lProcessExtCount == SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  return v0;
}
