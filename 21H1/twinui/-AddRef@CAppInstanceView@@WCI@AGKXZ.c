/*
 * XREFs of ?AddRef@CAppInstanceView@@WCI@AGKXZ @ 0x1015E6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceView::AddRef(int a1)
{
  return CAppInstanceView::AddRef((CAppInstanceView *)(a1 - 40));
}
