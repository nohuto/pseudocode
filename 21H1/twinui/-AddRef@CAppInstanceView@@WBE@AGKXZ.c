/*
 * XREFs of ?AddRef@CAppInstanceView@@WBE@AGKXZ @ 0x1015E6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceView::AddRef(int a1)
{
  return CAppInstanceView::AddRef((CAppInstanceView *)(a1 - 20));
}
