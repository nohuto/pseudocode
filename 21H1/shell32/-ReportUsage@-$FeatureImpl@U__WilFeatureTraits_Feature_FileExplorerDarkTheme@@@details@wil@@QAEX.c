/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x698C14E4 (-_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLOR.c)
 *     ?_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z @ 0x698DC320 (-_DUIHostWndProc@CDUIViewFrame@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z @ 0x698E1F00 (-WndProc@CHWNDView@@UAEJPAUHWND__@@IIJ@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9 (-SetLabelColor@CCIDGroupControl@@AAEXXZ.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x6998621A (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOption.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z @ 0x69ABD77A (-_OnCreateNameSpace@CBrowseForFolder@@AAEHPAUHWND__@@PAUtagRECT@@@Z.c)
 *     ?OnEvent@CPreviewTitleAreaInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BED4D0 (-OnEvent@CPreviewTitleAreaInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69985E48 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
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
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 3;
  v7[1] = 0;
  v8 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x9EA665u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    a3,
    1u);
}
