/*
 * XREFs of _WPP_SF__guid_@20 @ 0x69B9178E
 * Callers:
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE (-_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 *     ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A (-_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z @ 0x69B9050C (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CGKPAX@Z @ 0x69BA3990 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF__guid_(int a1, int a2, int a3, int a4, int a5)
{
  return _EtwTraceMessage(a3, a4, 43, a2, a1, a5);
}
