/*
 * XREFs of ?AddRef@CUndoManager@@W3AGKXZ @ 0x699AC1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CUndoManager::AddRef(int a1)
{
  return CUndoManager::AddRef((CUndoManager *)(a1 - 4));
}
