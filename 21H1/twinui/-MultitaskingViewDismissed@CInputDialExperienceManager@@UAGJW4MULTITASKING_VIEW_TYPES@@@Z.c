/*
 * XREFs of ?MultitaskingViewDismissed@CInputDialExperienceManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1028EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101403A7 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 */

int __stdcall CInputDialExperienceManager::MultitaskingViewDismissed(int a1, int a2)
{
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    151,
    "MultitaskingViewDismissed: viewType=0x%08x",
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
    0,
    v3,
    v4);
  return 0;
}
