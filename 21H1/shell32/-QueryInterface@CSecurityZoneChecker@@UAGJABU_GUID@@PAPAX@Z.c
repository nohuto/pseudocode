/*
 * XREFs of ?QueryInterface@CSecurityZoneChecker@@UAGJABU_GUID@@PAPAX@Z @ 0x69B54880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSecurityZoneChecker::QueryInterface(CSecurityZoneChecker *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CSecurityZoneChecker::QueryInterface'::`2'::qit, riid, ppv);
}
