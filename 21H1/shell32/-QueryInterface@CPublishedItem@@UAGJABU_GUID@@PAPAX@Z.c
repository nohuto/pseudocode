/*
 * XREFs of ?QueryInterface@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4DF90
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2A20 (-QueryInterface@CPublishedItem@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2A30 (-QueryInterface@CPublishedItem@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2A40 (-QueryInterface@CPublishedItem@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B2A50 (-QueryInterface@CPublishedItem@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2A60 (-QueryInterface@CPublishedItem@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPublishedItem::QueryInterface(CPublishedItem *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, riid, ppv);
}
