/*
 * XREFs of ?_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E14
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z @ 0x69C890E0 (-SetBackgroundColor@CDesktopWallpaper@@UAGJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120 (-SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

HRESULT __thiscall CDesktopWallpaper::_ReadOptions(CDesktopWallpaper *this, IStream *pstm, bool a3)
{
  HRESULT result; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int pv; // [esp+8h] [ebp-8h] BYREF

  result = IStream_Read(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    v4 = pv;
    result = IStream_Read(pstm, &pv, 4u);
    if ( result >= 0 )
    {
      v5 = pv;
      if ( a3 )
      {
        result = CDesktopWallpaper::SetPosition((int)this + 16, v4);
        if ( result >= 0 )
          return CDesktopWallpaper::SetBackgroundColor((CDesktopWallpaper *)((char *)this + 16), v5);
      }
    }
  }
  return result;
}
