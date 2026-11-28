/*
 * XREFs of ?IsSolidColorBackground@HideWallpaperIconsObject@@AAE_NXZ @ 0x103CF609
 * Callers:
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

bool __thiscall HideWallpaperIconsObject::IsSolidColorBackground(HideWallpaperIconsObject *this)
{
  size_t v2[65]; // [esp-4h] [ebp-210h] BYREF

  LODWORD(v2[0]) = 520;
  memset((char *)v2 + 4, 0, v2[0]);
  SystemParametersInfoW(0x73u, 0x104u, (char *)v2 + 4, 0);
  return WORD2(v2[0]) == 0;
}
