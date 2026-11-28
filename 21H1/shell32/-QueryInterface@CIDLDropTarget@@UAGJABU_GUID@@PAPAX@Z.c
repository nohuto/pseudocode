/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x69B64C30
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC340 (-QueryInterface@CMergedFldrDropTarget@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DA80, riid, ppv);
}
