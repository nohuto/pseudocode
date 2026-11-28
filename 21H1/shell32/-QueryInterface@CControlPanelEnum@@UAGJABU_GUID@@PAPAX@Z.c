/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9BA0
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF550 (-QueryInterface@CControlPanelEnum@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AB34, riid, ppv);
}
