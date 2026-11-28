/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAE_NXZ @ 0x1013BF91
 * Callers:
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10252170 (-OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x1025438C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4Repor.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(this, 1u, (int)this, (int)this);
  return 1;
}
