/*
 * XREFs of ?Refresh@CSharePointView@@UAGJXZ @ 0x69C1D380
 * Callers:
 *     <none>
 * Callees:
 *     ?_Navigate@CSharePointView@@AAEJXZ @ 0x69C1E2C8 (-_Navigate@CSharePointView@@AAEJXZ.c)
 */

int __stdcall CSharePointView::Refresh(CSharePointView *this)
{
  CSharePointView::_Navigate(this);
  return 0;
}
