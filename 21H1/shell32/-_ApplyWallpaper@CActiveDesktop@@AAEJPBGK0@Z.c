/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z @ 0x69C75736
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z @ 0x69C75A17 (-_SaveWallpaper@CActiveDesktop@@AAEJPBGK@Z.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  unsigned __int16 *v8; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-218h]
  unsigned int v11; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-214h]
  unsigned __int16 pvData[260]; // [esp+Ch] [ebp-20Ch] BYREF

  pvData[0] = 0;
  SHRegGetStringEx(a2, HKEY_CURRENT_USER, (const WCHAR *)&stru_69897770, 2u, pvData, 0x104u, v8, v11);
  v4 = SHRegSetString(a2, HKEY_CURRENT_USER, (const WCHAR *)&stru_69897770, a4, v9, v12);
  if ( v4 >= 0 && (CWallpaperRenderer::s_SetWallpaperHelper(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1) & 0x80000000) != 0 )
  {
    LastError = GetLastError();
    v4 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      v4 = -2147467259;
    SHRegSetString(a2, HKEY_CURRENT_USER, (const WCHAR *)&stru_69897770, pvData, v10, v13);
  }
  return v4;
}
