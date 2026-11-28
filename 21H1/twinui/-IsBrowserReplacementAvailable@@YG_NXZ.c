/*
 * XREFs of ?IsBrowserReplacementAvailable@@YG_NXZ @ 0x101471E4
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x10147203 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FBA3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAEX_NW.c)
 *     ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x101470E0 (-GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@.c)
 */

bool __thiscall IsBrowserReplacementAvailable(void *this)
{
  int v1; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetImpl'::`2'::impl,
    1u,
    0,
    (int)this);
  return GetInstalledBrowserChannelInfo(v1);
}
