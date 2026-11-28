/*
 * XREFs of ?QueryInterface@CPublishedMessage@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4DFB0
 * Callers:
 *     ?QueryInterface@CPublishedMessage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2A70 (-QueryInterface@CPublishedMessage@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2A80 (-QueryInterface@CPublishedMessage@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2A90 (-QueryInterface@CPublishedMessage@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPublishedMessage::QueryInterface(CPublishedMessage *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPublishedMessage::QueryInterface'::`2'::qit, riid, ppv);
}
