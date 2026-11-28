/*
 * XREFs of ?ReducedVisualEffects@@YG_NXZ @ 0x10253905
 * Callers:
 *     ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253615 (-PlayHideAnimation@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259000 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259090 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x102E2B59 (_anonymous_namespace_--IsTransparencyEnabled.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4A1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@details@wil.c)
 */

bool __thiscall ReducedVisualEffects(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  return 0;
}
