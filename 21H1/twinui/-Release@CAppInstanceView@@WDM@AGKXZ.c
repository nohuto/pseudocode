/*
 * XREFs of ?Release@CAppInstanceView@@WDM@AGKXZ @ 0x1015EAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAppInstanceView::Release(int a1)
{
  return CAppInstanceView::Release((CAppInstanceView *)(a1 - 60));
}
