/*
 * XREFs of ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954
 * Callers:
 *     ?ApplyChanges@CActiveDesktop@@UAGJK@Z @ 0x69C74FA0 (-ApplyChanges@CActiveDesktop@@UAGJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?_SavePattern@CActiveDesktop@@AAEJK@Z @ 0x69C758FC (-_SavePattern@CActiveDesktop@@AAEJK@Z.c)
 *     ?_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z @ 0x69C75A17 (-_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AAEJK@Z @ 0x69C75A96 (-_SaveWallpaperOptions@CActiveDesktop@@AAEJK@Z.c)
 *     ?GetRegLocation@@YGJPAGKPBG1@Z @ 0x69C928EF (-GetRegLocation@@YGJPAGKPBG1@Z.c)
 */

int __thiscall CActiveDesktop::_SaveSettings(CActiveDesktop *this, unsigned int a2)
{
  signed int RegLocation; // ebx
  unsigned int v4; // ecx
  const unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-214h]
  bool v8; // [esp+Bh] [ebp-20Dh]
  unsigned __int16 v9[260]; // [esp+Ch] [ebp-20Ch] BYREF

  RegLocation = 0;
  if ( (a2 & 1) != 0 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 269) && !UpdateWallpaperTransition(4, 0) )
      v8 = UpdateWallpaperTransition(2, 0) >= 0;
    RegLocation = GetRegLocation((unsigned __int16 *)this, *((unsigned __int16 **)this + 266), v6, v7);
    if ( RegLocation >= 0 )
    {
      RegLocation = CActiveDesktop::_SaveWallpaperOptions(this, v4);
      if ( RegLocation >= 0 )
      {
        RegLocation = CActiveDesktop::_SaveWallpaper(this, v9, a2);
        if ( RegLocation >= 0 )
          RegLocation = CActiveDesktop::_SavePattern(this, a2);
      }
    }
    if ( v8 )
      UpdateWallpaperTransition(3, *((_DWORD *)this + 269));
  }
  return RegLocation;
}
