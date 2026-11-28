/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@QAE_NXZ @ 0x6999D073
 * Callers:
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z @ 0x69C1F5CE (-OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z @ 0x69C1F67A (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AAEJKIPAPAG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6999CE8A (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocat.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999CFFF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605@@.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopRelocationFix_29391605>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
