/*
 * XREFs of ?GetDefaultTitlebarHeightInLogicalPixels@@YGHXZ @ 0x10237B08
 * Callers:
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z @ 0x10237CDD (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AAE_NUtagPOINT@@@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z @ 0x10238CB0 (-PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10134B11 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QA.c)
 */

int __thiscall GetDefaultTitlebarHeightInLogicalPixels(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  return 32;
}
