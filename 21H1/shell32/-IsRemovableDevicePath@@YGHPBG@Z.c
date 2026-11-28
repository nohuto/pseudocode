/*
 * XREFs of ?IsRemovableDevicePath@@YGHPBG@Z @ 0x69A5EE04
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AAEHXZ @ 0x69C0A5E3 (-_IsSlowTarget@CFSDropTarget@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_28240882@@@details@wil@@QAE_NXZ @ 0x699881D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_2.c)
 */

BOOL __thiscall IsRemovableDevicePath(WCHAR *this)
{
  size_t v3; // [esp-4h] [ebp-21Ch]
  unsigned int v4; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-214h]
  WCHAR pszPath[262]; // [esp+8h] [ebp-210h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_28240882>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_28240882>::GetImpl'::`2'::impl) )
    return IsRemovableDevicePathHelper(this) >= 0;
  if ( PathIsUNCW(this) )
    return 0;
  StringCchCopyW(260, (char *)pszPath, this, v4, v5);
  LODWORD(v3) = 260;
  if ( PathCchStripToRoot(pszPath, v3) < 0 )
    return 0;
  return GetDriveTypeW(pszPath) == 2;
}
