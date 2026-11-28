/*
 * XREFs of ?QueryInterface@CConflictDialogData@@UAGJABU_GUID@@PAPAX@Z @ 0x69C31940
 * Callers:
 *     ?QueryInterface@CConflictDialogData@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2550 (-QueryInterface@CConflictDialogData@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CConflictDialogData@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2560 (-QueryInterface@CConflictDialogData@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConflictDialogData::QueryInterface(CConflictDialogData *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CConflictDialogData::QueryInterface'::`2'::s_rgQitab, riid, ppv);
}
