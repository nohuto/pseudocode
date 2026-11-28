/*
 * XREFs of ?QueryInterface@CPropertyUI@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB6D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyUI::QueryInterface(CPropertyUI *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DE18, riid, ppv);
}
