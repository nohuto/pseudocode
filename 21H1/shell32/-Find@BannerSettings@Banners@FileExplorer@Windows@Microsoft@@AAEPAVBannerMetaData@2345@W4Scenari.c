/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@PBG1@Z @ 0x69D09825 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@P.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z @ 0x69D0B0D1 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B48C (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEJW4Scenario.c)
 * Callees:
 *     _lambda_0c2c2a54e4a1589f2f7000b5f34aa974_::operator() @ 0x699A6478 (_lambda_0c2c2a54e4a1589f2f7000b5f34aa974_--operator().c)
 */

LPCWCH *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(_DWORD *this, char a2, char a3)
{
  LPCWCH *v3; // esi
  int v4; // ebx
  LPCWCH *v5; // edi
  LPCWCH *v7[3]; // [esp+Ch] [ebp-Ch] BYREF

  v3 = (LPCWCH *)this[3];
  v4 = 0;
  v5 = &v3[9 * this[4]];
  if ( v3 != v5 )
  {
    v7[1] = (LPCWCH *)&a3;
    v7[2] = (LPCWCH *)&a2;
    while ( 1 )
    {
      v7[0] = v3;
      if ( lambda_0c2c2a54e4a1589f2f7000b5f34aa974_::operator()(v7) )
        break;
      v3 += 9;
      if ( v3 == v5 )
        return (LPCWCH *)v4;
    }
    return v3;
  }
  return (LPCWCH *)v4;
}
