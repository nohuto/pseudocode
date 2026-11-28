/*
 * XREFs of ?GetViewMode@CBitBucketViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180342390
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180048BD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QEAAX_.c)
 */

__int64 __fastcall CBitBucketViewCB::GetViewMode(CBitBucketViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
    1u,
    3u);
  result = 0LL;
  *a2 = FLVM_FIRST;
  return result;
}
