/*
 * XREFs of ?QueryInterface@CDebugOutput@@UAGJABU_GUID@@PAPAX@Z @ 0x69A43C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDebugOutput::QueryInterface(CDebugOutput *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDebugOutput::QueryInterface'::`2'::qit, riid, ppv);
}
