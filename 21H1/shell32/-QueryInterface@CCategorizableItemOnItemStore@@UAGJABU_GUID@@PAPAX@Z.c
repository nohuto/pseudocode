/*
 * XREFs of ?QueryInterface@CCategorizableItemOnItemStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69A83600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategorizableItemOnItemStore::QueryInterface(
        CCategorizableItemOnItemStore *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CCategorizableItemOnItemStore::QueryInterface'::`2'::qit, riid, ppv);
}
