/*
 * XREFs of ?QueryInterface@CControlPanelEnumHandlers@@UAGJABU_GUID@@PAPAX@Z @ 0x69B83BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CControlPanelEnumHandlers::QueryInterface(CControlPanelEnumHandlers *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CControlPanelEnumHandlers::QueryInterface'::`2'::qit, riid, ppv);
}
