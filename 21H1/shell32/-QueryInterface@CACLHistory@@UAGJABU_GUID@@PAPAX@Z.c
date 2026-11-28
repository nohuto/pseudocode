/*
 * XREFs of ?QueryInterface@CACLHistory@@UAGJABU_GUID@@PAPAX@Z @ 0x69BA7220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLHistory::QueryInterface(CACLHistory *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DCE0, riid, ppv);
}
