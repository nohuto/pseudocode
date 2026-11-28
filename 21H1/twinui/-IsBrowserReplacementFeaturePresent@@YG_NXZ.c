/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x10147203
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     ?IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ @ 0x10147180 (-IsBrowserReplacementActivated@Private@BrowserReplacementVariant@@YG_NXZ.c)
 *     ?IsBrowserReplacementAvailable@@YG_NXZ @ 0x101471E4 (-IsBrowserReplacementAvailable@@YG_NXZ.c)
 */

bool __stdcall IsBrowserReplacementFeaturePresent()
{
  void *v0; // ecx

  return BrowserReplacementVariant::Private::IsBrowserReplacementActivated() && IsBrowserReplacementAvailable(v0);
}
