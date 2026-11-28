/*
 * XREFs of ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E
 * Callers:
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     ?GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8B42E (-GetUsersFilesDescription@@YGJPBG0PAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateUsersFilesDescription@CWSDPublisher@@AAEJPBGPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69B8DFC8 (-_CreateUsersFilesDescription@CWSDPublisher@@AAEJPBGPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z @ 0x69B8E571 (-_GetHomegroupID@CWSDPublisher@@AAEJPAUIObjectArray@@IPAU_GUID@@@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z @ 0x69B8E90E (-_GetPublishedItemCollection@CWSDPublisher@@AAEJABU_GUID@@PBG_NPAPAUIObjectCollection@@@Z.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 *     _WPP_SF__guid_@20 @ 0x69B9178E (_WPP_SF__guid_@20.c)
 */

int __thiscall CWSDPublisher::_PublishToHomegroup(
        CWSDPublisher *this,
        struct IObjectArray *a2,
        unsigned int a3,
        _DWORD *a4)
{
  _DWORD *v4; // esi
  const unsigned __int16 *v6; // ecx
  int HomegroupID; // edi
  const struct _GUID *v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  struct CItemSidMapping *v11; // eax
  int v12; // esi
  int v13; // eax
  unsigned __int16 *v15; // [esp+0h] [ebp-248h]
  const struct _GUID *v16; // [esp+0h] [ebp-248h]
  unsigned int v17; // [esp+4h] [ebp-244h]
  void **v18; // [esp+4h] [ebp-244h]
  unsigned int v19; // [esp+10h] [ebp-238h]
  int v20; // [esp+14h] [ebp-234h]
  struct CItemSidMapping *v21; // [esp+1Ch] [ebp-22Ch]
  IObjectCollection v22; // [esp+20h] [ebp-228h] BYREF
  struct IObjectCollection *ppv; // [esp+24h] [ebp-224h] BYREF
  struct _GUID v24; // [esp+28h] [ebp-220h] BYREF
  struct _GUID v25; // [esp+38h] [ebp-210h] BYREF

  v4 = a4;
  HomegroupID = CWSDPublisher::_GetHomegroupID((CWSDPublisher *)&v24, a2, a3, &v24);
  if ( HomegroupID < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_Dd(
        62,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a3,
        HomegroupID);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF__guid_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), &v24);
    HomegroupID = GetPublicationIdentifier(*((va_list *)this + 271), &v25, v6, v15, v17);
    if ( HomegroupID < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        WPP_SF_d(
          61,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          HomegroupID);
    }
    else
    {
      HomegroupID = CWSDPublisher::_GetPublishedItemCollection((va_list *)this, &v24, &v25, 0, &ppv);
      if ( HomegroupID < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_d(
            60,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            HomegroupID);
      }
      else
      {
        if ( GetUsersFilesDescription(
               (const WCHAR *)&v25,
               (const WCHAR *)this + 526,
               (const unsigned __int16 *)ppv,
               (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               &v22,
               v16,
               v18) >= 0
          || (HomegroupID = CWSDPublisher::_CreateUsersFilesDescription(
                              this,
                              (int)a4,
                              (const unsigned __int16 *)&v25,
                              ppv,
                              v8,
                              (void **)&v22.lpVtbl),
              HomegroupID >= 0) )
        {
          HomegroupID = -2147467259;
          v19 = a4[1];
          v9 = 0;
          v10 = v19;
          v20 = 0;
          if ( v19 )
          {
            do
            {
              if ( v9 < v4[1] )
              {
                v11 = *(struct CItemSidMapping **)(*v4 + 4 * v9);
                v21 = v11;
                if ( v11 )
                {
                  v12 = CWSDPublisher::_PublishHomegroupShareItem(
                          this,
                          &v24,
                          v11,
                          (struct IUsersFilesDescription *)v22.lpVtbl);
                  v13 = CWSDPublisher::_PublishDiscretionaryShareItems(
                          this,
                          v21,
                          (struct IUsersFilesDescription *)v22.lpVtbl);
                  if ( v12 >= 0 || v13 >= 0 )
                    HomegroupID = 0;
                  v10 = v19;
                  v4 = a4;
                  v9 = v20;
                }
              }
              v20 = ++v9;
            }
            while ( v9 < v10 );
            if ( HomegroupID >= 0 )
            {
              HomegroupID = (*((int (__thiscall **)(_DWORD, struct IObjectCollectionVtbl *, char *, char *, struct _GUID *, _DWORD, char *))v22.lpVtbl->QueryInterface
                             + 4))(
                              *((_DWORD *)v22.lpVtbl->QueryInterface + 4),
                              v22.lpVtbl,
                              (char *)this + 538,
                              (char *)this + 24,
                              &v25,
                              *((_DWORD *)this + 272),
                              (char *)this + 1052);
              if ( HomegroupID < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
                {
                  WPP_SF_d(
                    58,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    HomegroupID);
                }
              }
              else
              {
                HomegroupID = CWSDPublisher::_UpdatePublishedMessage(
                                this,
                                &v24,
                                (struct IUsersFilesDescription *)v22.lpVtbl,
                                ppv);
                if ( HomegroupID < 0
                  && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
                {
                  WPP_SF_d(
                    57,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    HomegroupID);
                }
              }
            }
          }
          (*((void (__thiscall **)(_DWORD, struct IObjectCollectionVtbl *))v22.lpVtbl->QueryInterface + 2))(
            *((_DWORD *)v22.lpVtbl->QueryInterface + 2),
            v22.lpVtbl);
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          WPP_SF_d(
            59,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            HomegroupID);
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(IObjectCollection *), struct IObjectCollection *))ppv->lpVtbl->Release)(
          ppv->lpVtbl->Release,
          ppv);
      }
    }
  }
  return HomegroupID;
}
