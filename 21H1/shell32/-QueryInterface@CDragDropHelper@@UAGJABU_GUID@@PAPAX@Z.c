/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8F0B0
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA540 (-QueryInterface@CDragDropHelper@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA550 (-QueryInterface@CDragDropHelper@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDragDropHelper::QueryInterface(CDragDropHelper *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CF80, riid, ppv);
}
