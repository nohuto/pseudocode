/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698EC5A0
 * Callers:
 *     ?QueryInterface@CUndoRedoCommand@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC880 (-QueryInterface@CUndoRedoCommand@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CUndoRedoCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC890 (-QueryInterface@CUndoRedoCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoRedoCommand::QueryInterface(CUndoRedoCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
}
