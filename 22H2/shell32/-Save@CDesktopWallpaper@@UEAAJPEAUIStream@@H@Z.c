/*
 * XREFs of ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804F59F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F73D4 (-_WriteHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F7450 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F76E8 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F781C (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F78C8 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 */

int __fastcall CDesktopWallpaper::Save(CDesktopWallpaper *this, struct IStream *a2)
{
  int result; // eax
  CDesktopWallpaper *v5; // rdi

  result = -2147467261;
  if ( a2 )
  {
    result = CDesktopWallpaper::_WriteHeader(this, a2);
    if ( result >= 0 )
    {
      v5 = (CDesktopWallpaper *)((char *)this - 24);
      result = CDesktopWallpaper::_WriteOptions(v5, a2);
      if ( result >= 0 )
      {
        result = CDesktopWallpaper::_WriteMonitors(v5, a2);
        if ( result >= 0 )
        {
          result = CDesktopWallpaper::_WriteImages(v5, a2);
          if ( result >= 0 )
            return CDesktopWallpaper::_WriteSlideshow(v5, a2);
        }
      }
    }
  }
  return result;
}
