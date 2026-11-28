/*
 * XREFs of ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C2075F
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20189 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ @ 0x69C206FC (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(bool *ecx0)
{
  HRESULT CurrentThemeName; // esi
  size_t v4; // [esp-4h] [ebp-21Ch]
  WCHAR pszThemeFileName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  LODWORD(v4) = 520;
  memset(pszThemeFileName, 0, v4);
  CurrentThemeName = GetCurrentThemeName(pszThemeFileName, 260, 0, 0, 0, 0);
  if ( CurrentThemeName >= 0 )
    *ecx0 = StrRStrIW(pszThemeFileName, 0, L"aerolite.msstyles") != 0;
  return CurrentThemeName;
}
