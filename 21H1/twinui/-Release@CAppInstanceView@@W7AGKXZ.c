/*
 * XREFs of ?Release@CAppInstanceView@@W7AGKXZ @ 0x1015EA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 8));
}
