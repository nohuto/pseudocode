/*
 * XREFs of _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x18059F700
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1805A0138 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805A2DF8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

char __fastcall lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()(__int64 a1, __int64 a2)
{
  char v3; // di
  bool v4; // r8

  v3 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v4 = CompareStringOrdinal(*(LPCWCH *)(**(_QWORD **)a1 + 8LL), -1, **(LPCWCH **)(a1 + 8), -1, 1) == 2;
  if ( **(_DWORD **)(a1 + 16) != **(_DWORD **)(a1 + 24) || !v4 )
    return 0;
  return v3;
}
