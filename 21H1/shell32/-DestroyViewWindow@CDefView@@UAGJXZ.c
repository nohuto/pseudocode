/*
 * XREFs of ?DestroyViewWindow@CDefView@@UAGJXZ @ 0x69901050
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 */

int __stdcall CDefView::DestroyViewWindow(CDefView *this)
{
  return CDefView::_DestroyView(this, 1);
}
