/*
 * XREFs of ?QueryInterface@CFSItemResourcesEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69C14FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSItemResourcesEnum::QueryInterface(CFSItemResourcesEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFSItemResourcesEnum::QueryInterface'::`2'::qit, riid, ppv);
}
