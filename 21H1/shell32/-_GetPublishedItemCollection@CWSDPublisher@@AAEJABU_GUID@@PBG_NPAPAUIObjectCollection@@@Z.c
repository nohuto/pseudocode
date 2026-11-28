/*
 * XREFs of ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E
 * Callers:
 *     ?QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B8CB70 (-QueryObject@CWSDPublisher@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 * Callees:
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 *     _CPublishedMessage_CreateInstance@12 @ 0x69C51C57 (_CPublishedMessage_CreateInstance@12.c)
 */

int __thiscall CWSDPublisher::_GetPublishedItemCollection(
        va_list *this,
        const struct _GUID *a2,
        struct _GUID *lpValue,
        bool a4,
        struct IObjectCollection **ppv)
{
  struct _GUID *v5; // eax
  int PublicationIdentifier; // esi
  _UNKNOWN **v7; // ecx
  int Instance; // eax
  unsigned __int16 *v10; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-21Ch]
  unsigned int *v12; // [esp+4h] [ebp-218h]
  struct IObjectCollection **v13; // [esp+4h] [ebp-218h]
  LPVOID pv; // [esp+Ch] [ebp-210h] BYREF
  struct _GUID v15; // [esp+10h] [ebp-20Ch] BYREF

  v5 = lpValue;
  *ppv = 0;
  if ( !lpValue )
  {
    PublicationIdentifier = GetPublicationIdentifier(
                              this[271],
                              &v15,
                              (const unsigned __int16 *)this,
                              v10,
                              (unsigned int)v12);
    v5 = &v15;
    if ( PublicationIdentifier < 0 )
    {
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
LABEL_9:
        if ( PublicationIdentifier >= 0 )
          return PublicationIdentifier;
        goto LABEL_12;
      }
      WPP_SF__guid_d(
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a2,
        PublicationIdentifier);
LABEL_8:
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_9;
    }
  }
  PublicationIdentifier = SHRegAllocData(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
                            HKEY_LOCAL_MACHINE,
                            (const WCHAR *)v5,
                            2u,
                            (unsigned __int16 *)&pv,
                            (int)this,
                            (void **)v10,
                            v12);
  if ( PublicationIdentifier >= 0 )
  {
    PublicationIdentifier = GetObjectCollectionFromMessagePayload(
                              (int)a2,
                              (struct _GUID *)pv,
                              (const unsigned __int16 *)ppv,
                              v11,
                              v13);
    CoTaskMemFree(pv);
    goto LABEL_8;
  }
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_12:
  if ( !a4 )
  {
    Instance = CPublishedMessage_CreateInstance((void **)ppv);
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
    PublicationIdentifier = Instance;
  }
  if ( PublicationIdentifier < 0 && v7 != &WPP_GLOBAL_Control && ((_BYTE)v7[27] & 4) != 0 )
    WPP_SF_d(156, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, (int)v7[24], (int)v7[25], PublicationIdentifier);
  return PublicationIdentifier;
}
