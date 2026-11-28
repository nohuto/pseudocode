/*
 * XREFs of ?Release@CAppInstanceView@@WBE@AGKXZ @ 0x1015EA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 20));
}
