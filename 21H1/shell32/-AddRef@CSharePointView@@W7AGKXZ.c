/*
 * XREFs of ?AddRef@CSharePointView@@W7AGKXZ @ 0x699ACE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSharePointView::AddRef(int a1)
{
  return CLayoutFolder::AddRef((CLayoutFolder *)(a1 - 8));
}
