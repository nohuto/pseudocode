/*
 * XREFs of _lambda_0c2c2a54e4a1589f2f7000b5f34aa974_::operator() @ 0x699A6478
 * Callers:
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4ScenarioType@2345@PBG@Z @ 0x699A6513 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AAEPAVBannerMetaData@2345@W4Scenari.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

char __thiscall lambda_0c2c2a54e4a1589f2f7000b5f34aa974_::operator()(LPCWCH **this)
{
  char v2; // bl
  bool v3; // dl

  v2 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(1, 0, this);
  v3 = CompareStringOrdinal((*this)[1], -1, *this[1], -1, 1) == 2;
  if ( **this != *this[2] || !v3 )
    return 0;
  return v2;
}
