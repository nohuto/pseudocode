/*
 * XREFs of ?ShouldRun@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000CF98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@Q.c)
 */

__int64 __fastcall CSystemCtfmonProcessInfo::ShouldRun(
        CSystemCtfmonProcessInfo *this,
        const struct SystemState *a2,
        __int64 a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetImpl'::`2'::impl,
    1u,
    a3);
  return 1LL;
}
