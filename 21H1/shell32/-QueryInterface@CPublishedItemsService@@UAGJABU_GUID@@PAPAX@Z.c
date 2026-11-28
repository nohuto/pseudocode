/*
 * XREFs of ?QueryInterface@CPublishedItemsService@@UAGJABU_GUID@@PAPAX@Z @ 0x6996C870
 * Callers:
 *     ?QueryInterface@CPublishedItemsService@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF1D0 (-QueryInterface@CPublishedItemsService@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPublishedItemsService::QueryInterface(CPublishedItemsService *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 8, &`CPublishedItemsService::QueryInterface'::`2'::qit, riid, ppv);
}
