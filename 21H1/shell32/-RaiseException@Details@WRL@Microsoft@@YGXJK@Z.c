/*
 * XREFs of ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D3912 (-_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ @ 0x698D3A67 (-_DispatchNotifications@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D (-_UpdateItems@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AAEJXZ @ 0x698D40F0 (-_CleanupCache@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ @ 0x698D4523 (-_QueueBackgroundWork@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry@@@Z @ 0x698D46D5 (-_GetCacheEntry@CSyncIntegrationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAUISyncStatusCacheEntry.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x69A37593 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Close@?$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x69A3CC5C (-Close@-$HandleT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     ?QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z @ 0x69CFB520 (-QueueChangeNotify@CSyncIntegrationManager@@UAGJPAUISyncStatusCacheEntry@@@Z.c)
 *     ?Shutdown@CSyncIntegrationManager@@UAGXXZ @ 0x69CFB670 (-Shutdown@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::Details::RaiseException(void *ecx0)
{
  RaiseException((DWORD)ecx0, 1u, 0, 0);
}
