/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998AB4B
 * Callers:
 *     CallCopyHooks @ 0x69A78D21 (CallCopyHooks.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6998A963 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopy.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998AAD8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@d.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::__private_IsEnabled(
        volatile signed __int32 *this,
        int a2)
{
  unsigned __int8 v3; // bl
  int v4; // ecx
  signed __int32 v6; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::GetCachedFeatureEnabledState(
    this,
    &v6);
  v3 = (v6 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::ReportUsage(
    this,
    v3,
    v4,
    v4);
  return v3;
}
