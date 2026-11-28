/*
 * XREFs of ?QueryInterface@CExeDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5FC50
 * Callers:
 *     ?QueryInterface@CExeDropTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE440 (-QueryInterface@CExeDropTarget@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExeDropTarget@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE450 (-QueryInterface@CExeDropTarget@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExeDropTarget::QueryInterface(CExeDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D9E0, riid, ppv);
}
