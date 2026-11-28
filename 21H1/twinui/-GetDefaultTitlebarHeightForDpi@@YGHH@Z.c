/*
 * XREFs of ?GetDefaultTitlebarHeightForDpi@@YGHH@Z @ 0x10237AE8
 * Callers:
 *     ?PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z @ 0x10238CB0 (-PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10134B11 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@details@wil@@QA.c)
 */

int __thiscall GetDefaultTitlebarHeightForDpi(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  return MulDiv(31, (int)this, 96);
}
