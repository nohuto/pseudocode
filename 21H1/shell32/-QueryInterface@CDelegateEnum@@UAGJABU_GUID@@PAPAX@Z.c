/*
 * XREFs of ?QueryInterface@CDelegateEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69C48660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDelegateEnum::QueryInterface(CDelegateEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDelegateEnum::QueryInterface'::`2'::qit, riid, ppv);
}
