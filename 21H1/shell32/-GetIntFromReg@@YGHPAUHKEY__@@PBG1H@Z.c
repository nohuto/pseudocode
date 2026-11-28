/*
 * XREFs of ?GetIntFromReg@@YGHPAUHKEY__@@PBG1H@Z @ 0x69916786
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YGXPAK@Z @ 0x6991672C (-ReadWallpaperStyleFromReg@@YGXPAK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__stdcall GetIntFromReg(
        HKEY lpValue,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned __int16 *v6; // [esp+0h] [ebp-30h]
  unsigned int pszSrc[10]; // [esp+4h] [ebp-2Ch] BYREF

  if ( SHRegGetStringEx(lpValue, 2u, pszSrc, 20, v6, pszSrc[0]) >= 0 )
    return (const unsigned __int16 *)StrToIntW((PCWSTR)pszSrc);
  return a2;
}
