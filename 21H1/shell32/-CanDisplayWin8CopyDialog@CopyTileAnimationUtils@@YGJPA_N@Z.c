/*
 * XREFs of ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20189
 * Callers:
 *     _SHELL32_CanDisplayWin8CopyDialog@0 @ 0x69AD4610 (_SHELL32_CanDisplayWin8CopyDialog@0.c)
 * Callees:
 *     ?IsHighContrastOn@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20676 (-IsHighContrastOn@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C2075F (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 */

int __thiscall CopyTileAnimationUtils::CanDisplayWin8CopyDialog(_BYTE *ecx0)
{
  int IsWindowsClassicBasicOrHCTheme; // esi
  CopyTileAnimationUtils *v4; // [esp+0h] [ebp-10h]
  bool *v5; // [esp+4h] [ebp-Ch]

  IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(v4, v5);
  if ( IsWindowsClassicBasicOrHCTheme >= 0 )
    *ecx0 = 1;
  return IsWindowsClassicBasicOrHCTheme;
}
