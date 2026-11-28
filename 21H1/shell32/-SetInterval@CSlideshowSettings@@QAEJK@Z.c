/*
 * XREFs of ?SetInterval@CSlideshowSettings@@QAEJK@Z @ 0x69CFAF52
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSlideshowSettings::SetInterval(CSlideshowSettings *this, unsigned int a2)
{
  unsigned int v2; // edx
  int v3; // eax
  int v4; // esi

  v2 = 10000;
  if ( a2 >= 0x2710 )
  {
    v2 = 0x7FFFFFFF;
    if ( a2 <= 0x7FFFFFFF )
      v2 = a2;
  }
  v3 = *((_DWORD *)this + 4);
  v4 = 1;
  if ( v2 != *(_DWORD *)this || (v3 & 1) == 0 )
  {
    *((_DWORD *)this + 5) |= 1u;
    v4 = 0;
    *(_DWORD *)this = v2;
  }
  *((_DWORD *)this + 4) = v3 | 1;
  return v4;
}
