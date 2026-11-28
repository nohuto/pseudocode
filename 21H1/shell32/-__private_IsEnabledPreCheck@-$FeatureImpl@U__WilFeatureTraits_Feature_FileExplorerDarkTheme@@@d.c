/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E
 * Callers:
 *     ?_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x698C14E4 (-_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLOR.c)
 *     ?DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z @ 0x698E788C (-DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AAEJPAVSetDarkModeForWindows@@PAW4PreferredAppMode@@@Z @ 0x69A3C1DD (-AllowDarkModeContextMenu@CDefView@@AAEJPAVSetDarkModeForWindows@@PAW4PreferredAppMode@@@Z.c)
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AAEXXZ @ 0x69BFDD49 (-SetColors@SyncProviderRecycleBinLinks@@AAEXXZ.c)
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ @ 0x69D07090 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ.c)
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ @ 0x69D07DB0 (-SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EAEXXZ.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z @ 0x69D0BB5A (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

char __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        volatile signed __int32 *this,
        unsigned __int8 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(this, 1u, a2, (int)this);
  return 1;
}
