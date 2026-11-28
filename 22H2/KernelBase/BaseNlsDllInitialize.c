/*
 * XREFs of BaseNlsDllInitialize @ 0x18004A9AC
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800496D4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18004AA1C (NlsProcessInitialize.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     NlsProcessDestroy @ 0x1800F6370 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800F653C (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800F8174 (DestroySortingGlobals.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(g_pSortGuidHash, 0, sizeof(g_pSortGuidHash));
    memset_0(&g_pSortVersionDlls, 0, 0x50uLL);
    return 1;
  }
  return 0;
}
