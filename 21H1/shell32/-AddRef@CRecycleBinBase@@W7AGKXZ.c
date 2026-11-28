/*
 * XREFs of ?AddRef@CRecycleBinBase@@W7AGKXZ @ 0x699B2BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRecycleBinBase::AddRef(int a1)
{
  return CUndoManager::AddRef((CUndoManager *)(a1 - 8));
}
