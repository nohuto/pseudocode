/*
 * XREFs of ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A7BF (-_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08 (-GetInterval@CSlideshowSettings@@QBEJPAK@Z.c)
 */

int __stdcall CDesktopWallpaper::GetSlideshowOptions(
        CDesktopWallpaper *this,
        enum DESKTOP_SLIDESHOW_OPTIONS *a2,
        unsigned int *a3)
{
  int Interval; // esi
  int v4; // ecx
  int v6; // [esp+10h] [ebp-2Ch] BYREF
  int v7; // [esp+14h] [ebp-28h]
  int v8; // [esp+18h] [ebp-24h]
  CFileSource *v9; // [esp+1Ch] [ebp-20h]
  int v10; // [esp+20h] [ebp-1Ch]
  int v11; // [esp+24h] [ebp-18h]
  int v12; // [esp+28h] [ebp-14h]
  unsigned int v13[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v14; // [esp+38h] [ebp-4h]

  Interval = -2147467261;
  if ( a2 && a3 )
  {
    v4 = *((_DWORD *)this + 194);
    if ( v4 && (*(_BYTE *)v4 & 0x10) != 0 )
    {
      Interval = 0;
      *(_DWORD *)a2 = *(_DWORD *)(v4 + 28);
      *a3 = *(_DWORD *)(v4 + 32);
    }
    else
    {
      v6 = 1800000;
      *(_DWORD *)a2 = 0;
      *a3 = 0;
      v7 = 0;
      v8 = 1000;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v14 = 0;
      Interval = CSlideshowSettings::Load((CSlideshowSettings *)&v6, 0);
      if ( Interval >= 0 )
      {
        Interval = CSlideshowSettings::GetInterval((CSlideshowSettings *)&v6, v13);
        if ( Interval >= 0 )
        {
          Interval = 0;
          *a3 = v13[0];
          if ( v7 )
            *(_DWORD *)a2 = 1;
        }
      }
      v14 = -1;
      if ( v9 )
        CFileSource::Release(v9);
    }
  }
  return Interval;
}
