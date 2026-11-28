/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x10149074
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10148F4D (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@details@wil@@QA.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::ReportUsage(
    this,
    0,
    (int)this,
    (int)this);
  return 1;
}
