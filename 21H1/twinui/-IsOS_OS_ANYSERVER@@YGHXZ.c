/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x1011CF0A
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ @ 0x1011CAA0 (-PerformDelayedInitialization@CQuietHoursManager@@UAGJXZ.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_ANYSERVER()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF
  char v2; // [esp+11Ah] [ebp-6h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return v2 == 3 || v2 == 2;
  return result;
}
