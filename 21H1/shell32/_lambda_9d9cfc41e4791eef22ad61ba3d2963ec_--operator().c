/*
 * XREFs of _lambda_9d9cfc41e4791eef22ad61ba3d2963ec_::operator() @ 0x69D091AB
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@PBG1@Z @ 0x69D09825 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE_NW4ScenarioType@2345@P.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A6CA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

char __thiscall lambda_9d9cfc41e4791eef22ad61ba3d2963ec_::operator()(LPCWCH **this)
{
  char v2; // bl
  bool v3; // dl

  v2 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    1u,
    0,
    (int)this);
  v3 = CompareStringOrdinal(*((LPCWCH *)**this + 1), -1, *this[1], -1, 1) == 2;
  if ( *this[2] != *this[3] || !v3 )
    return 0;
  return v2;
}
