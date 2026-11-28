/*
 * XREFs of ?AddRef@CSharePointView@@WBM@AGKXZ @ 0x699ACEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSharePointView::AddRef(int a1)
{
  return CLayoutFolder::AddRef((CLayoutFolder *)(a1 - 28));
}
