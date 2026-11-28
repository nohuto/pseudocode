/*
 * XREFs of ?IsIoReservationFeatureEnabled@LockScreenIOBooster@@SG_NXZ @ 0x101B96C8
 * Callers:
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B80B1 (-BoostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB15D (-UnboostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012E27E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@detail.c)
 */

bool __thiscall LockScreenIOBooster::IsIoReservationFeatureEnabled(void *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::GetImpl'::`2'::impl,
    0,
    (int)this,
    (int)this);
  return 0;
}
