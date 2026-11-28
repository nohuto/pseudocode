/*
 * XREFs of ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AAEXABUtagRECT@@@Z @ 0x69AB1F02
 * Callers:
 *     ?SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z @ 0x69903540 (-SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z @ 0x69AB20E0 (-v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerBrowser::_SetViewRectAdjustForWrapper(HWND *this, const struct tagRECT *a2)
{
  LONG WindowLongW; // esi
  LONG v4; // eax
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  Rect = *a2;
  WindowLongW = GetWindowLongW(this[35], -16);
  v4 = GetWindowLongW(this[35], -20);
  AdjustWindowRectEx(&Rect, WindowLongW, 0, v4);
  this[49] = 0;
  this[48] = 0;
  this[51] = (HWND)(Rect.top + 2 * (a2->bottom - a2->top) - Rect.bottom);
  this[50] = (HWND)(Rect.left + 2 * (a2->right - a2->left) - Rect.right);
}
