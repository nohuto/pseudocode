/*
 * XREFs of ?QueryInterface@CCategoryDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A83660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategoryDescription::QueryInterface(CCategoryDescription *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCategoryDescription::QueryInterface'::`2'::qit, riid, ppv);
}
