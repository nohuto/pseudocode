/*
 * XREFs of ?ShouldUseFriendlyDates@@YA_NXZ @ 0x180046384
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18004EB28 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800463A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4Rep.c)
 */

bool __fastcall ShouldUseFriendlyDates(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetImpl'::`2'::impl,
    0LL,
    a3);
  return 0;
}
