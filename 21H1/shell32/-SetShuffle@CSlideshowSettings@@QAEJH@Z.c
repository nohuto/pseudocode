/*
 * XREFs of ?SetShuffle@CSlideshowSettings@@QAEJH@Z @ 0x69CFB005
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSlideshowSettings::SetShuffle(CSlideshowSettings *this, int a2)
{
  int v2; // eax
  int v3; // edx

  v2 = *((_DWORD *)this + 4);
  v3 = 1;
  if ( a2 != *((_DWORD *)this + 1) || (v2 & 2) == 0 )
  {
    *((_DWORD *)this + 5) |= 2u;
    v3 = 0;
    *((_DWORD *)this + 1) = a2;
  }
  *((_DWORD *)this + 4) = v2 | 2;
  return v3;
}
