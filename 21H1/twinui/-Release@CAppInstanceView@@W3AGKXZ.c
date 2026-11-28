/*
 * XREFs of ?Release@CAppInstanceView@@W3AGKXZ @ 0x1015E9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 4));
}
