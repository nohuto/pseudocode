/*
 * XREFs of ?Register@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SGJXZ @ 0x698AF420
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698DB7B3 (-Register@-$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-$Sta.c)
 */

int __stdcall Microsoft::Windows::FileExplorer::Banners::BannerV1::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerV1,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerV1>>::Register(
           v1,
           v2,
           v3);
}
