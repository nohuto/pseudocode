/*
 * XREFs of ?Register@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SGJXZ @ 0x698AF430
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E742E (-Register@-$ClassInfo@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-$St.c)
 */

int __stdcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerKFM,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerKFM>>::Register(
           v1,
           v2,
           v3);
}
