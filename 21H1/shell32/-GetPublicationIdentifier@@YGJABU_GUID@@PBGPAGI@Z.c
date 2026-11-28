/*
 * XREFs of ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD
 * Callers:
 *     ?PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8C903 (-PublishToAllPublishers@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PAUIObjectCollection@@PB.c)
 *     ?_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIObjectArray@@@Z @ 0x69B8E3EE (-_GetCurrentOrLegacyCollection@@YGJPAUIPublicationServicesListener@@ABU_GUID@@PBG2_NPAPAGPAPAUIO.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE (-_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z @ 0x69B9050C (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z.c)
 *     ?_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z @ 0x69B90A39 (-_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z @ 0x69B8D520 (-StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z.c)
 */

int __userpurge GetPublicationIdentifier@<eax>(
        va_list a1@<edx>,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-10h]
  unsigned __int16 **v9; // [esp+4h] [ebp-Ch]
  void *pv; // [esp+Ch] [ebp-4h]

  LOWORD(a2->Data1) = 0;
  if ( !a1 || !*(_WORD *)a1 )
    return -2147024809;
  v6 = StringFromHgidWithoutBraces(v8, v9);
  if ( v6 >= 0 )
  {
    v6 = StringCchPrintfW(a1, (unsigned __int16 *)a2, 260, L"%s_%s", pv, a1);
    CoTaskMemFree(pv);
  }
  return v6;
}
