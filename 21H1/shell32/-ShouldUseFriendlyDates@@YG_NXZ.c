/*
 * XREFs of ?ShouldUseFriendlyDates@@YG_NXZ @ 0x6990B1B7
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986685 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4Repo.c)
 */

bool __thiscall ShouldUseFriendlyDates(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(0, 3, this);
  return 0;
}
