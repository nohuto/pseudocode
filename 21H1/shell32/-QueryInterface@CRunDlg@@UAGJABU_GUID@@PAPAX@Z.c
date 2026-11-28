/*
 * XREFs of ?QueryInterface@CRunDlg@@UAGJABU_GUID@@PAPAX@Z @ 0x69AA4200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunDlg::QueryInterface(CRunDlg *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698271EC, riid, ppv);
}
