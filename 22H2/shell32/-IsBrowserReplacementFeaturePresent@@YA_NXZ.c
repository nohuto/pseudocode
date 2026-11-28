/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180012D40
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180012198 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180012C24 (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800C3C28 (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18012D3D8 (-ShouldReplaceBrowserProgId@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180014530 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QEAAX_N.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1802A5A6C (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

bool __fastcall IsBrowserReplacementFeaturePresent(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    a2,
    0LL);
  return (unsigned __int8)GetInstalledBrowserChannelInfo() != 0;
}
