/*
 * XREFs of ?Release@CAppInstanceView@@WEA@AGKXZ @ 0x1015EAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 64));
}
