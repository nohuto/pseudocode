/*
 * XREFs of ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D38C0
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D48C8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_tagpropert.c)
 * Callees:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D3912 (-_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D46D5 (-_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CSyncIntegrationManager::_RegisterSyncStatusChange(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int CacheEntry; // esi
  struct ISyncStatusCacheEntry *v5; // [esp+8h] [ebp-4h] BYREF

  CacheEntry = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v5);
  if ( CSyncIntegrationManager::_GetCacheEntry(this, a2, &v5) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v5);
  return CacheEntry;
}
