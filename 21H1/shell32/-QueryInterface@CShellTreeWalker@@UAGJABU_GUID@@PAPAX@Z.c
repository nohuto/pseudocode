/*
 * XREFs of ?QueryInterface@CShellTreeWalker@@UAGJABU_GUID@@PAPAX@Z @ 0x69B88550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellTreeWalker::QueryInterface(CShellTreeWalker *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69828178, riid, ppv);
}
