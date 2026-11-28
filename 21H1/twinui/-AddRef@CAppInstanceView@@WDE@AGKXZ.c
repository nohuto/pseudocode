/*
 * XREFs of ?AddRef@CAppInstanceView@@WDE@AGKXZ @ 0x1015E700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceView::AddRef(int a1)
{
  return CAppInstanceView::AddRef((CAppInstanceView *)(a1 - 52));
}
