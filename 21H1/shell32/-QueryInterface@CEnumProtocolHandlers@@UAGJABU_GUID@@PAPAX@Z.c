/*
 * XREFs of ?QueryInterface@CEnumProtocolHandlers@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB9E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumProtocolHandlers::QueryInterface(CEnumProtocolHandlers *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumProtocolHandlers::QueryInterface'::`2'::qit, riid, ppv);
}
