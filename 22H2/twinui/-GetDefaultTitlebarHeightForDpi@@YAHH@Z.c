/*
 * XREFs of ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801F5D6C
 * Callers:
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801F7060 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F5E80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QE.c)
 */

int __fastcall GetDefaultTitlebarHeightForDpi(int a1)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetImpl'::`2'::impl,
    0LL);
  return MulDiv(31, a1, 96);
}
