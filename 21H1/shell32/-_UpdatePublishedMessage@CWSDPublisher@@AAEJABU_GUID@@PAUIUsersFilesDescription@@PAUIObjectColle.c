/*
 * XREFs of ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16
 * Callers:
 *     ?Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z @ 0x69B8D160 (-Resolve@CWSDPublisher@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?SetName@CWSDPublisher@@UAGJABU_GUID@@PBG@Z @ 0x69B8D460 (-SetName@CWSDPublisher@@UAGJABU_GUID@@PBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC (-_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z @ 0x69B8A888 (-GetMessagePayload@@YGJABU_GUID@@PAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PAPAG@Z.c)
 *     ?UnpublishFromPublicationServices@@YGJABU_GUID@@PBG@Z @ 0x69B8D977 (-UnpublishFromPublicationServices@@YGJABU_GUID@@PBG@Z.c)
 *     ?_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8FCA0 (-_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE (-_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z @ 0x69B9050C (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AAEJABU_GUID@@@Z.c)
 *     ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AAEJPAUIObjectCollection@@PAUIUsersFilesDescription@@@Z @ 0x69B905E5 (-_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AAEJPAUIObjectCollection@@PAUIUsersFi.c)
 */

HRESULT __thiscall CWSDPublisher::_UpdatePublishedMessage(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct IUsersFilesDescription *a3,
        struct IObjectCollection *a4)
{
  int v5; // eax
  HRESULT MessagePayload; // esi
  CWSDPublisher *v7; // ecx
  HLOCAL hMem; // [esp+18h] [ebp-18h] BYREF
  struct IObjectCollection *v10; // [esp+1Ch] [ebp-14h]
  unsigned int v11; // [esp+20h] [ebp-10h] BYREF
  unsigned int v12; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+28h] [ebp-8h] BYREF

  v10 = a4;
  v5 = *(_DWORD *)a3;
  hMem = a3;
  MessagePayload = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, unsigned int *))(v5 + 36))(
                     *(_DWORD *)(v5 + 36),
                     a3,
                     &v11);
  if ( MessagePayload < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        88,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        MessagePayload);
  }
  else
  {
    MessagePayload = (*(int (__thiscall **)(_DWORD, HLOCAL, unsigned int *))(*(_DWORD *)hMem + 52))(
                       *(_DWORD *)(*(_DWORD *)hMem + 52),
                       hMem,
                       &v12);
    if ( MessagePayload < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(
          87,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          MessagePayload);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        WPP_SF_Dd(
          81,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          v11,
          v12);
      if ( !v11 && !v12 )
      {
        MessagePayload = CWSDPublisher::_RemoveUsersFilesDescriptionFromCollection(
                           v7,
                           v10,
                           (struct IUsersFilesDescription *)hMem);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          WPP_SF_d(
            82,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            MessagePayload);
      }
      if ( MessagePayload >= 0 )
      {
        MessagePayload = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT *), struct IObjectCollection *, unsigned int *))v10->lpVtbl->GetCount)(
                           v10->lpVtbl->GetCount,
                           v10,
                           &v13);
        if ( MessagePayload < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            WPP_SF_d(
              86,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              MessagePayload);
        }
        else if ( v13 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_(
              83,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25));
          MessagePayload = GetMessagePayload((unsigned int)a2, v10, 1, (unsigned int *)&hMem);
          if ( MessagePayload < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                84,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                MessagePayload);
            }
          }
          else
          {
            CWSDPublisher::_PublishMessageToOfflineCache((va_list *)this, a2, (unsigned __int16 *)hMem);
            CWSDPublisher::_PublishMessageAsync(this, a2, v10);
            LocalFree(hMem);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_(
              85,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25));
          if ( UnpublishFromPublicationServices((int)a2, *((struct IPublicationServicesPublisher **)this + 271)) >= 0 )
            _TrayLoadInProc(&CLSID_PublishedItemsSSO, 2u);
          CWSDPublisher::_RemoveMessageFromOfflineCache((va_list *)this, a2);
        }
      }
    }
  }
  return MessagePayload;
}
