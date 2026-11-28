/*
 * XREFs of ?GetDwmColorizationColor@@YGJPAKPAH@Z @ 0x69C9044F
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C90003 (--0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertColorizationParametersToARGB@@YGXPAU_DWM_COLORIZATION_PARAMETERS@@PAK@Z @ 0x69C902E7 (-ConvertColorizationParametersToARGB@@YGXPAU_DWM_COLORIZATION_PARAMETERS@@PAK@Z.c)
 */

int __thiscall GetDwmColorizationColor(unsigned int *this)
{
  int ColorizationParameters; // esi
  unsigned int v4[8]; // [esp+8h] [ebp-24h] BYREF

  if ( !this )
    return -2147024809;
  ColorizationParameters = DwmpGetColorizationParameters(v4);
  if ( ColorizationParameters < 0 )
  {
    v4[1] = 0;
    v4[3] = 0;
    ColorizationParameters = 1;
    v4[0] = -12542210;
    v4[2] = 27;
    v4[4] = 73;
  }
  ConvertColorizationParametersToARGB(v4, this);
  return ColorizationParameters;
}
