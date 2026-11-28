/*
 * XREFs of wistd::__function::__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall(void)_::operator() @ 0x69997010
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986685 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4Repo.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SGXXZ @ 0x69A3E5BB (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SGXXZ.c)
 */

char wistd::__function::__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall_void__::operator()()
{
  int v0; // ecx

  FolderOptionsTelemetry::FriendlyDateOptionShown();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
    (volatile signed __int32 *)&ListEntry.Next + 2,
    0,
    2u,
    v0);
  return 0;
}
