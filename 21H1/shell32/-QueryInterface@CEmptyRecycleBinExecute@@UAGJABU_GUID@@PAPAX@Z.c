/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@UAGJABU_GUID@@PAPAX@Z @ 0x69AF3D90
 * Callers:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC6D0 (-QueryInterface@CEmptyRecycleBinExecute@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC6E0 (-QueryInterface@CEmptyRecycleBinExecute@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC6F0 (-QueryInterface@CEmptyRecycleBinExecute@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEmptyRecycleBinExecute::QueryInterface(CEmptyRecycleBinExecute *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, riid, ppv);
}
