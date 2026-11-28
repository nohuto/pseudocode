/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YG_NXZ @ 0x699126F9 (-IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YG_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z @ 0x69BD7A11 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YG_NW4Capability@123@@Z.c)
 */

void __thiscall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this)
{
  int v2; // esi
  Windows::Internal::DeviceCapabilitiesW *v3; // [esp+0h] [ebp-8h]

  v2 = 1;
  if ( GetSystemMetrics(80) != 1
    || !Windows::Internal::DeviceCapabilitiesW::IsLowMemory(v3)
    || !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0) )
  {
    v2 = 2;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v2);
  CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
}
