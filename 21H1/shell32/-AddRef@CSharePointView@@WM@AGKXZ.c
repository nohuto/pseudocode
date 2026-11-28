/*
 * XREFs of ?AddRef@CSharePointView@@WM@AGKXZ @ 0x699B22D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSharePointView::AddRef(int a1)
{
  return CLayoutFolder::AddRef((CLayoutFolder *)(a1 - 12));
}
