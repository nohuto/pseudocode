/*
 * XREFs of ?OnHosted@OperationTileElement@@UAEXPAVElement@DirectUI@@@Z @ 0x69B1F310
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607 (-_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ.c)
 */

void __thiscall OperationTileElement::OnHosted(OperationTileElement *this, struct DirectUI::Element *a2)
{
  HWND ProgressHWND; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  DirectUI::Element::OnHosted(this, a2);
  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x401u, 0x3E8000000000000uLL, _0);
}
