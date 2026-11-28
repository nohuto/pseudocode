/*
 * XREFs of ?QueryInterface@CRemovePropertiesDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x69B40200
 * Callers:
 *     ?QueryInterface@CRemovePropertiesDropTarget@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADAC0 (-QueryInterface@CRemovePropertiesDropTarget@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRemovePropertiesDropTarget::QueryInterface(CRemovePropertiesDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D808, riid, ppv);
}
