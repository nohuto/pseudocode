/*
 * XREFs of ?MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1802683B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CE28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 */

__int64 __fastcall CInputDialExperienceManager::MultitaskingViewDismissed(__int64 a1, int a2)
{
  __int64 v2; // r8

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x797u,
    "MultitaskingViewDismissed: viewType=0x%08x",
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
    0,
    v2);
  return 0LL;
}
