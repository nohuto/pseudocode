/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStoreFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5EBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurnFolderPropertyStoreFactory::QueryInterface(
        CCDBurnFolderPropertyStoreFactory *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
}
