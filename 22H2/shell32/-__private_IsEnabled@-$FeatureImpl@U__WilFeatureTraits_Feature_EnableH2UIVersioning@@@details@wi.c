/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAA_NXZ @ 0x18012AF08
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1802E4CE8 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012A980 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012ADEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableH2UIVersioning@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableH2UIVersioning>::ReportUsage(a1, v4 & 1);
  return v2;
}
