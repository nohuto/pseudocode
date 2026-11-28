/*
 * XREFs of ?Release@CAppInstanceView@@WCA@AGKXZ @ 0x1015EA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 32));
}
