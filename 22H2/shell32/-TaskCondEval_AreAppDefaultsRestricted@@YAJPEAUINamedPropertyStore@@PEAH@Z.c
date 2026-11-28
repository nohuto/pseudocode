/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F9A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802F998C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@details@wil@@QEAAX_NW4.c)
 */

__int64 __fastcall TaskCondEval_AreAppDefaultsRestricted(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SetDefaultsByApp>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SetDefaultsByApp>::GetImpl'::`2'::impl,
    1u);
  *a2 = 1;
  return 0LL;
}
