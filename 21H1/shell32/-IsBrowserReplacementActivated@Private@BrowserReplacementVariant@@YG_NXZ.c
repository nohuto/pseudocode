/*
 * XREFs of ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ @ 0x69991E4A
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation@@@details@wil@@QAE_NXZ @ 0x69992394 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrowserReplacement_Spar.c)
 */

char BrowserReplacementVariant::Private::IsBrowserReplacementActivated()
{
  bool v1; // bl
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_BrowserReplacement_SpartanDeprecation>::GetImpl'::`2'::impl) )
    return 1;
  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\EdgeUpdate\\ClientState\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}",
          0,
          0x20219u,
          &phkResult) )
  {
    v1 = RegGetValueW(phkResult, 0, L"BrowserReplacement", 0xFFFFu, 0, 0, 0) == 0;
    RegCloseKey(phkResult);
  }
  return v1;
}
