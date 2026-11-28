/*
 * XREFs of ?QueryInterface@CFadeTask@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD6D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFadeTask::QueryInterface(CFadeTask *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981EA00, riid, ppv);
}
