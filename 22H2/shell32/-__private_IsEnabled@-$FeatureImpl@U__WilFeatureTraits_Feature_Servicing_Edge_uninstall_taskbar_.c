/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QEAA_NXZ @ 0x180135CE8
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180134CDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013564C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::ReportUsage(
    a1,
    v4 & 1);
  return v2;
}
