/*
 * XREFs of _SHELL32_CanDisplayWin8CopyDialog@0 @ 0x69AD4610
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C20189 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 */

BOOL __thiscall SHELL32_CanDisplayWin8CopyDialog(CopyTileAnimationUtils *this)
{
  char v2; // [esp+1h] [ebp-1h]
  bool *savedregs; // [esp+2h] [ebp+0h]

  return CopyTileAnimationUtils::CanDisplayWin8CopyDialog(this, savedregs) >= 0 && v2;
}
