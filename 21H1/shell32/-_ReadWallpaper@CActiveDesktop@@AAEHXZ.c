/*
 * XREFs of ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F
 * Callers:
 *     ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833 (-_Initialize@CActiveDesktop@@AAEXXZ.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7 (-ReadPolicyForWPStyle@@YGHPAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C (-ReadWallpaperStyleFromReg@@YGXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69C757F3 (-_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z.c)
 */

int __thiscall CActiveDesktop::_ReadWallpaper(CActiveDesktop *this)
{
  BOOL PolicyForWallpaper; // eax
  CActiveDesktop *v3; // ecx
  HKEY v5; // [esp-14h] [ebp-24h]
  const unsigned __int16 *v6; // [esp-10h] [ebp-20h]
  const unsigned __int16 *v7; // [esp-Ch] [ebp-1Ch]
  unsigned int *v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+8h] [ebp-8h] BYREF

  v9 = 0;
  *((_DWORD *)this + 275) = ReadPolicyForWPStyle(&v9);
  *((_DWORD *)this + 268) = v9;
  PolicyForWallpaper = ReadPolicyForWallpaper((char *)this + 24, (unsigned __int16 *)this);
  *((_DWORD *)this + 274) = PolicyForWallpaper;
  if ( !PolicyForWallpaper )
    CActiveDesktop::_GetWallpaperPath(v3, v5, v6, v7, (unsigned __int16 *)this + 12, 0x104u);
  if ( !*((_DWORD *)this + 275) )
  {
    ReadWallpaperStyleFromReg(v8);
    *((_DWORD *)this + 268) = v9;
  }
  return 1;
}
