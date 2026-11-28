/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244 (-ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z.c)
 *     ?ShouldReplaceBrowserProgId@@YG_NXZ @ 0x699982B4 (-ShouldReplaceBrowserProgId@@YG_NXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B (-Init@CEnumHandlers@@QAEHPBG@Z.c)
 * Callees:
 *     ?GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@2@@Z @ 0x69991C06 (-GetInstalledBrowserChannelInfo@@YG_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PAUInfo@.c)
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ @ 0x69991E4A (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x699923CF (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacement@@@deta.c)
 */

bool __stdcall IsBrowserReplacementFeaturePresent()
{
  int v0; // ecx
  int v1; // ecx
  bool result; // al

  result = 0;
  if ( BrowserReplacementVariant::Private::IsBrowserReplacementActivated() )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabledPreCheck(v0);
    if ( GetInstalledBrowserChannelInfo(v1) )
      return 1;
  }
  return result;
}
