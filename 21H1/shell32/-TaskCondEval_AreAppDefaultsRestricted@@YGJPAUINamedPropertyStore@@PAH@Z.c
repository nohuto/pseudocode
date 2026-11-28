/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCBF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69995939 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QAEX_NW4R.c)
 */

int __thiscall TaskCondEval_AreAppDefaultsRestricted(void *this, struct INamedPropertyStore *a2, int *a3)
{
  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SetDefaultsByApp>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SetDefaultsByApp>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  *a3 = 1;
  return 0;
}
