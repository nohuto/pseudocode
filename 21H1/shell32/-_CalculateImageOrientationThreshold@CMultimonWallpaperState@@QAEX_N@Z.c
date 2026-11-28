/*
 * XREFs of ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QAEX_N@Z @ 0x6991668F
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMultimonWallpaperState::_CalculateImageOrientationThreshold(CMultimonWallpaperState *this, bool a2)
{
  HKEY v2; // eax
  double v4; // st7
  const unsigned __int16 *v5; // [esp+0h] [ebp-18h]
  unsigned int *v6; // [esp+4h] [ebp-14h]
  unsigned int pvData; // [esp+10h] [ebp-8h] BYREF

  v2 = (HKEY)&stru_6984163C;
  if ( !a2 )
    v2 = (HKEY)L"PanoramaPortraitThreshold";
  if ( SHRegGetDWORD(v2, &pvData, v5, v6) >= 0 && pvData )
  {
    v4 = (double)pvData / 1000.0;
  }
  else if ( a2 )
  {
    v4 = 2.22;
  }
  else
  {
    v4 = 1.0;
  }
  *((double *)this + 37) = v4;
}
