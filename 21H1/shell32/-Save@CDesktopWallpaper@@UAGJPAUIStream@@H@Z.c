/*
 * XREFs of ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A2F0 (-_WriteHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A340 (-_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A649 (-_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A750 (-_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A7BF (-_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 */

int __thiscall CDesktopWallpaper::Save(CDesktopWallpaper *ecx0, CDesktopWallpaper *this, struct IStream *a3, int a4)
{
  int result; // eax
  CDesktopWallpaper *v5; // edi

  result = -2147467261;
  if ( a3 )
  {
    result = CDesktopWallpaper::_WriteHeader(ecx0, a3);
    if ( result >= 0 )
    {
      v5 = (CDesktopWallpaper *)((char *)this - 12);
      result = CDesktopWallpaper::_WriteOptions((CDesktopWallpaper *)((char *)this - 12), a3);
      if ( result >= 0 )
      {
        result = CDesktopWallpaper::_WriteMonitors(v5, a3);
        if ( result >= 0 )
        {
          result = CDesktopWallpaper::_WriteImages(v5, a3);
          if ( result >= 0 )
            return CDesktopWallpaper::_WriteSlideshow(v5, a3);
        }
      }
    }
  }
  return result;
}
