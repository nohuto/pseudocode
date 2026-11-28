/*
 * XREFs of ?SetMarqueeMode@OperationTileElement@@QAEX_N@Z @ 0x69B21459
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607 (-_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ.c)
 */

void __thiscall OperationTileElement::SetMarqueeMode(OperationTileElement *this, bool a2)
{
  HWND ProgressHWND; // edi
  LPARAM v3; // [esp+0h] [ebp-8h]

  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x40Au, a2, v3);
  SHSetWindowBits(ProgressHWND, -16, 8, 8 * a2);
}
