/*
 * XREFs of ?QueryInterface@CUndoManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoManager::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUndoManager::QueryInterface((CUndoManager *)(a1 - 4), a2, a3);
}
