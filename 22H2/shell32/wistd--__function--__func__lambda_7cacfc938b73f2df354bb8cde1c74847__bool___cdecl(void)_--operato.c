/*
 * XREFs of wistd::__function::__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl(void)_::operator() @ 0x1803C60B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800463A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x180208C70 (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ.c)
 */

char __fastcall wistd::__function::__func__lambda_7cacfc938b73f2df354bb8cde1c74847__bool___cdecl_void__::operator()(
        __int64 a1)
{
  FolderOptionsTelemetry::FriendlyDateOptionShown(a1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::GetImpl'::`2'::impl,
    0,
    2u);
  return 0;
}
