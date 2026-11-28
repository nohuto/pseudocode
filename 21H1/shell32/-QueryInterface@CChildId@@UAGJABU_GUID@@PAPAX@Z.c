/*
 * XREFs of ?QueryInterface@CChildId@@UAGJABU_GUID@@PAPAX@Z @ 0x69B0B690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CChildId::QueryInterface(CChildId *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CChildId::QueryInterface'::`2'::qit, riid, ppv);
}
