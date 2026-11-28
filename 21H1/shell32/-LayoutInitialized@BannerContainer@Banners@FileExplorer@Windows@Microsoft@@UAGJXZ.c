/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFol.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAV12345@XZ @ 0x698DA961 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAV12345@XZ.c)
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ @ 0x698DAAD2 (-IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2345@@Z @ 0x698DAB46 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QAEXW4BannerVisibility@2.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@@Z @ 0x698DABE2 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@Fi.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@2345@@Z @ 0x698DAC38 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEPBGW4TemplateVersion@234.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z @ 0x698DAC56 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAEJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z @ 0x69D06635 (--$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 *     ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ @ 0x69D07FEB (-GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2.c)
 */

int __stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v1; // esi
  DirectUI::Element *Parent; // eax
  int BannerId; // eax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *BannerSettings; // eax
  void *v8; // eax
  int BannerDataForFolder; // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, GUID *, IUnknown **); // edi
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // eax
  int v13; // eax
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v14; // eax
  int v15; // eax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // eax
  int v18; // eax
  unsigned int v19; // [esp+0h] [ebp-40h]
  const char *v20; // [esp+4h] [ebp-3Ch]
  int v21; // [esp+8h] [ebp-38h]
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // [esp+10h] [ebp-30h] BYREF
  int v23; // [esp+14h] [ebp-2Ch] BYREF
  _DWORD v24[2]; // [esp+18h] [ebp-28h] BYREF
  DirectUI::Element *v25; // [esp+20h] [ebp-20h]
  unsigned int v26; // [esp+24h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+28h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v29; // [esp+3Ch] [ebp-4h]

  v1 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148),
    0);
  if ( !*((_BYTE *)this + 32) )
  {
    Parent = DirectUI::Element::GetParent(v1);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        this != (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)148
      ? (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 4)
      : 0);
      *((_BYTE *)this + 32) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(*((_DWORD *)this + 9));
  v4 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  if ( element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent) )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(2);
  BannerSettings = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerSettings();
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerSettings::IsBannersEnabled(BannerSettings) )
  {
    v23 = 1;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v23);
    return -2147023636;
  }
  ppvOut = 0;
  v29 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvOut);
  v8 = (void *)IUnknown_QueryService(
                 *((IUnknown **)this - 2),
                 &IID_IFolderView,
                 &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                 &ppvOut);
  BannerDataForFolder = (int)v8;
  if ( (int)v8 >= 0 )
  {
    punk[0] = 0;
    LOBYTE(v29) = 1;
    v10 = ppvOut;
    v11 = *(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 20);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(punk);
    BannerDataForFolder = v11(v11, v10, &_GUID_000214e6_0000_0000_c000_000000000046, punk);
    if ( BannerDataForFolder >= 0 )
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( Instance )
      {
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                                Instance,
                                punk[0],
                                &v22);
        if ( BannerDataForFolder < 0 )
        {
LABEL_29:
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(punk);
          goto LABEL_30;
        }
        v13 = *((_DWORD *)this + 9);
        if ( *(_DWORD *)v22 != v13 )
        {
          BannerDataForFolder = DirectUI::Element::RemoveAll((Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148));
          if ( BannerDataForFolder < 0 )
            goto LABEL_16;
          v14 = v22;
          *((_DWORD *)this + 9) = 0;
          BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                  (char *)this - 148,
                                  *(_DWORD *)v14);
          if ( BannerDataForFolder < 0 )
            goto LABEL_29;
          v13 = *((_DWORD *)this + 9);
        }
        v15 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v13);
        v16 = StrToID(v15);
        v17 = DirectUI::Element::FindDescendent(
                (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148),
                v16);
        v18 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v17);
        v23 = v18;
        if ( v18 )
        {
          if ( ((*(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v18 + 192))(v23, v24), !*((_DWORD *)this + 6))
            && !*((_DWORD *)this + 7)
            || *((_DWORD *)this + 6) >= v24[0] && *((_DWORD *)this + 7) >= v24[1] )
          {
            v26 = 0;
            v25 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148);
            DirectUI::Element::StartDefer(
              (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148),
              &v26);
            LOBYTE(v29) = 2;
            if ( (*(int (__thiscall **)(int, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_DWORD *)v23 + 188))(
                   v23,
                   v22) >= 0 )
              Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
                (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148),
                1);
            LOBYTE(v29) = 3;
            if ( v26 )
              DirectUI::Element::EndDefer(v25, v26);
          }
        }
        BannerDataForFolder = 0;
        goto LABEL_29;
      }
      BannerDataForFolder = -2147024882;
    }
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
      (void *)BannerDataForFolder,
      v19,
      v20,
      v21);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\banners\\bannercontainer.cpp",
    v8,
    v19,
    v20,
    v21);
LABEL_30:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&ppvOut);
  return BannerDataForFolder;
}
