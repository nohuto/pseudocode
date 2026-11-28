/*
 * XREFs of ?v_GetSearchTargetServices@CControlPanelPage@@MAEJABU_GUID@@PAPAX@Z @ 0x698D7F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CControlPanelPage::v_GetSearchTargetServices(CControlPanelPage *this, IID *riid, void **ppv)
{
  return CoCreateInstance(&CLSID_CPLSearchTargetServices, 0, 3u, riid, ppv);
}
