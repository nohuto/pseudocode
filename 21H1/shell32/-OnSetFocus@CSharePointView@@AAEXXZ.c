/*
 * XREFs of ?OnSetFocus@CSharePointView@@AAEXXZ @ 0x69C1D227
 * Callers:
 *     ?s_ViewWndProc@CSharePointView@@CGJPAUHWND__@@IIJ@Z @ 0x69C1F030 (-s_ViewWndProc@CSharePointView@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86 (-_SelectRow@CSharePointView@@AAEXJH@Z.c)
 */

void __thiscall CSharePointView::OnSetFocus(HWND *this)
{
  int v2; // eax

  SetFocus(this[434]);
  v2 = (int)this[442];
  if ( v2 <= 0 )
    v2 = 1;
  CSharePointView::_SelectRow((CSharePointView *)this, v2, 1);
}
