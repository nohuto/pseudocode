/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699A6C0D
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@ABEXPAUISyncRootManager@@PBG1_N@Z @ 0x698DBBB6 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AB.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6C31 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QAEX_NW4.c)
 */

int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        void *this,
        char a2,
        int a3)
{
  int v3; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(1, 0, this);
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(1, a2, v3);
}
