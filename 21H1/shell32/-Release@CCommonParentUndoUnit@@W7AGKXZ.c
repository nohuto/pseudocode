/*
 * XREFs of ?Release@CCommonParentUndoUnit@@W7AGKXZ @ 0x699AC270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonParentUndoUnit::Release(int a1)
{
  return CCommonParentUndoUnit::Release((CCommonParentUndoUnit *)(a1 - 8));
}
