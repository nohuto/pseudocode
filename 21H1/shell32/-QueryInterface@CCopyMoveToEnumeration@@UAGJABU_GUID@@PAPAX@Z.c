/*
 * XREFs of ?QueryInterface@CCopyMoveToEnumeration@@UAGJABU_GUID@@PAPAX@Z @ 0x69AE2110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCopyMoveToEnumeration::QueryInterface(CCopyMoveToEnumeration *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit, riid, ppv);
}
