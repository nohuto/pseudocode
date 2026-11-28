/*
 * XREFs of ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ??0CDesktopWallpaper@@QAE@XZ @ 0x69967ACE (--0CDesktopWallpaper@@QAE@XZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ @ 0x69A3C89D (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F (-_ReadWallpaper@CActiveDesktop@@AAEHXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6 (-IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PathExpandEnvStringsWrap@@YGJPAGK@Z @ 0x69C92B38 (-PathExpandEnvStringsWrap@@YGJPAGK@Z.c)
 */

BOOL __usercall ReadPolicyForWallpaper@<eax>(void *a1@<ecx>, unsigned __int16 *a2@<esi>)
{
  BOOL v3; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  if ( IsTSPerfFlagEnabled(0) || IsTSPerfFlagEnabled(1) )
    return 0;
  pcbData = 520;
  v3 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0,
          a1,
          &pcbData)
    && pcbData )
  {
    v3 = PathExpandEnvStringsWrap(a2, v6) >= 0;
  }
  pcbData = 520;
  if ( !v3
    && !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0,
          a1,
          &pcbData) )
  {
    return pcbData != 0;
  }
  return v3;
}
