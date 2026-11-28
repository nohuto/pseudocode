/*
 * XREFs of ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z @ 0x69D0BB5A
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D06C60 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z @ 0x69D07A30 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAEJPAVBannerData@2345@@Z.c)
 * Callees:
 *     ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x69967D55 (--1FeatureFunctorHost@details@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        HWND a2)
{
  struct DiagnosticsInfo v2; // [esp+10h] [ebp-48h] BYREF
  const char *v3; // [esp+18h] [ebp-40h]
  __int16 v4; // [esp+1Ch] [ebp-3Ch]
  _DWORD v5[2]; // [esp+20h] [ebp-38h] BYREF
  _BYTE v6[24]; // [esp+28h] [ebp-30h] BYREF
  _DWORD v7[6]; // [esp+40h] [ebp-18h] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  v5[0] = this;
  v5[1] = &a2;
  v2.cost = retaddr;
  v2.flags = (ULONG)"shell\\shell32\\banners\\bannerbase.cpp";
  v3 = "BannerButtonInit";
  v4 = 108;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x74u);
  v7[0] = &off_6982635C;
  v7[1] = v5;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v6, 0x9EA665u, &v2);
  v7[5] = 0;
  wil::details::RunFunctor((struct wil::details::IFunctor *)v7, (struct wil::details::IFunctorHost *)v6);
  wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v6);
}
