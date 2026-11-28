/*
 * XREFs of ?_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z @ 0x69C75A17
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AAEJK@Z @ 0x69C75954 (-_SaveSettings@CActiveDesktop@@AAEJK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75110 (-GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z @ 0x69C75736 (-_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z.c)
 */

int __thiscall CActiveDesktop::_SaveWallpaper(CActiveDesktop *this, unsigned __int16 *a2, unsigned int a3)
{
  int Wallpaper; // esi
  CActiveDesktop *v5; // ecx
  CActiveDesktop *v6; // ecx
  unsigned __int16 v8[260]; // [esp+Ch] [ebp-20Ch] BYREF

  Wallpaper = 0;
  if ( *((_DWORD *)this + 270) )
  {
    Wallpaper = CActiveDesktop::GetWallpaper(this, v8, 0x104u, 2u);
    if ( Wallpaper >= 0 )
    {
      Wallpaper = CActiveDesktop::_ApplyWallpaper(v5, a2, a3, (unsigned __int16 *)this + 12);
      if ( Wallpaper < 0 )
        CActiveDesktop::_ApplyWallpaper(v6, a2, 0, v8);
      else
        *((_DWORD *)this + 270) = 0;
    }
  }
  return Wallpaper;
}
