/*
 * XREFs of ?QueryInterface@CSetShellForeground@@UAGJABU_GUID@@PAPAX@Z @ 0x69978530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSetShellForeground::QueryInterface(CSetShellForeground *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CSetShellForeground::QueryInterface'::`2'::qit, riid, ppv);
}
