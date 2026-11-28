/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 *     _lambda_0c2c2a54e4a1589f2f7000b5f34aa974_::operator() @ 0x699A6478 (_lambda_0c2c2a54e4a1589f2f7000b5f34aa974_--operator().c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 *     _lambda_9d9cfc41e4791eef22ad61ba3d2963ec_::operator() @ 0x69D091AB (_lambda_9d9cfc41e4791eef22ad61ba3d2963ec_--operator().c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0@Z @ 0x69D093B1 (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z @ 0x69D0AB5C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NPAUISyncRootManager@@PBG1@Z.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699A662C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFol.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v7[2]; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 4;
  v8 = 3;
  v7[1] = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x1067B86u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    a3,
    1u);
}
