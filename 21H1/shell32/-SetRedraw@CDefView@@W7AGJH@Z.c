/*
 * XREFs of ?SetRedraw@CDefView@@W7AGJH@Z @ 0x699A9B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::SetRedraw(int a1, int a2)
{
  return CDefView::SetRedraw((CDefView *)(a1 - 8), a2);
}
