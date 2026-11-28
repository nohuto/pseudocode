/*
 * XREFs of ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YG_NXZ @ 0x699126F9
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char Windows::Internal::DeviceCapabilitiesW::IsLowMemory()
{
  char v0; // bl
  int v2; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  if ( (int)RtlQueryResourcePolicy(0, 0, &v2, 4) >= 0 )
    return v2 <= 10;
  return v0;
}
