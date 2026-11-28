/*
 * XREFs of ?QueryInterface@CEnumHandlers@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB9E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumHandlers::QueryInterface(CEnumHandlers *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumProtocolHandlers::QueryInterface'::`2'::qit, riid, ppv);
}
