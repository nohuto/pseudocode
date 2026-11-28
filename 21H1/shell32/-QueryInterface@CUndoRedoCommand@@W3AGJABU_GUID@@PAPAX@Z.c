/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoRedoCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUndoRedoCommand::QueryInterface((CUndoRedoCommand *)(a1 - 4), a2, a3);
}
