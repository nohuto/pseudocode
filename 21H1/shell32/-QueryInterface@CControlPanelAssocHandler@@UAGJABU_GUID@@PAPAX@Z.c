/*
 * XREFs of ?QueryInterface@CControlPanelAssocHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B83BC0
 * Callers:
 *     ?QueryInterface@CControlPanelAssocHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE890 (-QueryInterface@CControlPanelAssocHandler@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelAssocHandler@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE8A0 (-QueryInterface@CControlPanelAssocHandler@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CControlPanelAssocHandler::QueryInterface(CControlPanelAssocHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CControlPanelAssocHandler::QueryInterface'::`2'::qit, riid, ppv);
}
