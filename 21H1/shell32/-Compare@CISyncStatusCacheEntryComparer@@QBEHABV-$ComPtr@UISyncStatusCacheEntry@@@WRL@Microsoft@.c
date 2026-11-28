/*
 * XREFs of ?Compare@CISyncStatusCacheEntryComparer@@QBEHABV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@0@Z @ 0x69CFB44E
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     _AddEntryToArray @ 0x698D524A (_AddEntryToArray.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69CFB323 (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

int __stdcall CISyncStatusCacheEntryComparer::Compare(_DWORD *a1, _DWORD *a2)
{
  int v2; // ebx
  CSafeServiceSite *v4; // [esp+4h] [ebp-8h] BYREF
  CSafeServiceSite *v5; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v2 = -1;
  if ( Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a1, &v4) >= 0 )
  {
    v5 = 0;
    if ( Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::As<IUnknown>(a2, &v5) >= 0 )
      v2 = (v4 == v5) - 1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v4);
  return v2;
}
