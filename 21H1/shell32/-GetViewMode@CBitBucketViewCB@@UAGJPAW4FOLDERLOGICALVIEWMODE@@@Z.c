/*
 * XREFs of ?GetViewMode@CBitBucketViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69AF3960
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 */

int __thiscall CBitBucketViewCB::GetViewMode(void *ecx0, CBitBucketViewCB *this, enum FOLDERLOGICALVIEWMODE *a3)
{
  int v3; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    (int)ecx0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u,
    v3);
  *a3 = FLVM_FIRST;
  return 0;
}
