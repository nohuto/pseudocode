/*
 * XREFs of ?GetCacheTimeout@CSyncIntegrationManager@@ABE_KXZ @ 0x69CFB4A4
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __thiscall CSyncIntegrationManager::GetCacheTimeout(CSyncIntegrationManager *this)
{
  int v1; // edx
  unsigned int v2; // ecx

  v1 = *((_DWORD *)this + 18);
  v2 = *((_DWORD *)this + 19);
  if ( !__PAIR64__(v2, v1) )
  {
    v1 = 300000;
    v2 = 0;
  }
  return __PAIR64__(v2, v1);
}
