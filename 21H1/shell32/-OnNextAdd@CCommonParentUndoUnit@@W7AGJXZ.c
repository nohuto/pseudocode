/*
 * XREFs of ?OnNextAdd@CCommonParentUndoUnit@@W7AGJXZ @ 0x699AC210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonParentUndoUnit::OnNextAdd(int a1)
{
  return CCommonParentUndoUnit::OnNextAdd((CCommonParentUndoUnit *)(a1 - 8));
}
