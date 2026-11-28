/*
 * XREFs of ?QueryInterface@CUserEventTimer@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9F430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUserEventTimer::QueryInterface(CUserEventTimer *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DCD0, riid, ppv);
}
