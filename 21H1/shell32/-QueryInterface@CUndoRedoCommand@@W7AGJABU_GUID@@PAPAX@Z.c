/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoRedoCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CUndoRedoCommand::QueryInterface((CUndoRedoCommand *)(a1 - 8), a2, a3);
}
