/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ @ 0x698DA3C0 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ.c)
 *     ?PathGetVolumeRoot@@YGJPBGPAGI@Z @ 0x6991B72C (-PathGetVolumeRoot@@YGJPBGPAGI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699999A9 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEXW4.c)
 *     ?GetViewMode@CBitBucketViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69AF3960 (-GetViewMode@CBitBucketViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?RealMessage@CBitBucketViewCB@@UAGJIIJ@Z @ 0x69AF3DD0 (-RealMessage@CBitBucketViewCB@@UAGJIIJ@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69994F44 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@de.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v7[2]; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 9;
  v8 = 3;
  v7[1] = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x5E12F7u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    a3,
    1u);
}
