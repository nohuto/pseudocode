/*
 * XREFs of ?Release@CUndoManager@@W3AGKXZ @ 0x699AC290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CUndoManager::Release(int a1)
{
  return CUndoManager::Release((CUndoManager *)(a1 - 4));
}
