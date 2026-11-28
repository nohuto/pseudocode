/*
 * XREFs of _WPP_SF__guid_d@24 @ 0x69B917B1
 * Callers:
 *     ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888 (-GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE (-_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z @ 0x69B9050C (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z.c)
 *     ?_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z @ 0x69CECF8D (-_CreateUserFoldersObjectCollection@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF__guid_d(int a1, int a2, int a3, int a4, int a5, char a6)
{
  return _EtwTraceMessage(a3, a4, 43, a2, a1, a5);
}
