/*
 * XREFs of ?_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A750
 * Callers:
 *     ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080 (-Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetBackgroundColor@CDesktopWallpaper@@UAGJPAK@Z @ 0x69C88500 (-GetBackgroundColor@CDesktopWallpaper@@UAGJPAK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C887E0 (-GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __thiscall CDesktopWallpaper::_WriteOptions(CDesktopWallpaper *this, struct IStream *pstm)
{
  CDesktopWallpaper *v2; // edi
  int result; // eax
  unsigned int pv; // [esp+8h] [ebp-8h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 16);
  result = CDesktopWallpaper::GetPosition(
             (CDesktopWallpaper *)((char *)this + 16),
             (enum DESKTOP_WALLPAPER_POSITION *)&pv);
  if ( result >= 0 )
  {
    result = IStream_Write(pstm, &pv, 4u);
    if ( result >= 0 )
    {
      result = CDesktopWallpaper::GetBackgroundColor(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(pstm, &pv, 4u);
    }
  }
  return result;
}
