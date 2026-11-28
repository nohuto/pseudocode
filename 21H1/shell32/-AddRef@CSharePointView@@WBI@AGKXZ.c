/*
 * XREFs of ?AddRef@CSharePointView@@WBI@AGKXZ @ 0x699ACEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSharePointView::AddRef(int a1)
{
  return CLayoutFolder::AddRef((CLayoutFolder *)(a1 - 24));
}
