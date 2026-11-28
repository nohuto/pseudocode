/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QAE_NXZ @ 0x699A207F
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6999F8F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A1775 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Edge_uninstall_taskbar_26936069>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
