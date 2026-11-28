/*
 * XREFs of ?QueryInterface@CFallbackPropStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69B97650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFallbackPropStore::QueryInterface(CFallbackPropStore *this, IID *riid, void **ppv)
{
  return QISearch(
           this,
           &`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
}
